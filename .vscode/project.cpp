#include <iostream>
#include <fstream>
#include <cstring>

using namespace std;

class BankAccount {
private:
    int accountNumber;
    char accountHolderName[50];
    double balance;

public:
    void createAccount() {
        cout << "\nEnter Account Number: ";
        cin >> accountNumber;
        cout << "Enter Account Holder Name: ";
        cin.ignore();
        cin.getline(accountHolderName, 50);
        cout << "Enter Initial Balance: ";
        cin >> balance;
    }

    void displayAccount() const {
        cout << "\nAcc No: " << accountNumber 
             << " | Name: " << accountHolderName 
             << " | Balance: ₹" << balance;
    }

    int getAccNo() const { return accountNumber; }
    double getBalance() const { return balance; }
    
    // Core transaction functions
    void deposit(double amount) { balance += amount; }
    void withdraw(double amount) { balance -= amount; }
};

// 1. CREATE: Save a new record
void saveAccountToFile() {
    BankAccount account;
    account.createAccount();
    ofstream outFile("bank_records.dat", ios::binary | ios::app);
    if (!outFile) { cout << "\nError opening file!"; return; }
    outFile.write(reinterpret_cast<char*>(&account), sizeof(BankAccount));
    outFile.close();
    cout << "\nAccount Successfully Stored!";
}

// 2. READ: Display all records
void displayAllRecords() {
    BankAccount account;
    ifstream inFile("bank_records.dat", ios::binary);
    if (!inFile) { cout << "\nNo records found!"; return; }
    cout << "\n--- ALL CUSTOMER BANK RECORDS ---";
    while (inFile.read(reinterpret_cast<char*>(&account), sizeof(BankAccount))) {
        account.displayAccount();
    }
    inFile.close();
}

// 3. SEARCH: Find record by account number
void searchAccount(int n) {
    BankAccount account;
    ifstream inFile("bank_records.dat", ios::binary);
    if (!inFile) { cout << "\nFile could not be opened!"; return; }
    bool found = false;
    while (inFile.read(reinterpret_cast<char*>(&account), sizeof(BankAccount))) {
        if (account.getAccNo() == n) {
            account.displayAccount();
            found = true;
            break;
        }
    }
    inFile.close();
    if (!found) cout << "\nAccount number does not exist!";
}

// 4. TRANSACTION MANAGEMENT: Deposit or Withdraw Money
void handleTransaction(int n, int type) {
    BankAccount account;
    fstream file("bank_records.dat", ios::binary | ios::in | ios::out);
    if (!file) { cout << "\nFile could not be opened!"; return; }
    bool found = false;
    double amt;

    while (file.read(reinterpret_cast<char*>(&account), sizeof(BankAccount))) {
        if (account.getAccNo() == n) {
            account.displayAccount();
            if (type == 1) {
                cout << "\n\nEnter amount to DEPOSIT: ";
                cin >> amt;
                account.deposit(amt);
            } else if (type == 2) {
                cout << "\n\nEnter amount to WITHDRAW: ";
                cin >> amt;
                if (amt > account.getBalance()) {
                    cout << "\nInsufficient balance!";
                    file.close();
                    return;
                }
                account.withdraw(amt);
            }
            // Move file pointer back to rewrite this specific updated block
            int pos = (-1) * static_cast<int>(sizeof(BankAccount));
            file.seekp(pos, ios::cur);
            file.write(reinterpret_cast<char*>(&account), sizeof(BankAccount));
            cout << "\nTransaction successful! Record updated.";
            found = true;
            break;
        }
    }
    file.close();
    if (!found) cout << "\nAccount number not found!";
}

// 5. DELETE: Remove account from file
void deleteAccount(int n) {
    BankAccount account;
    ifstream inFile("bank_records.dat", ios::binary);
    if (!inFile) { cout << "\nFile could not be opened!"; return; }
    
    // Create a temporary file to hold everything EXCEPT the deleted record
    ofstream outFile("temp.dat", ios::binary);
    bool found = false;
    
    while (inFile.read(reinterpret_cast<char*>(&account), sizeof(BankAccount))) {
        if (account.getAccNo() != n) {
            outFile.write(reinterpret_cast<char*>(&account), sizeof(BankAccount));
        } else {
            found = true;
        }
    }
    inFile.close();
    outFile.close();
    
    remove("bank_records.dat");          // Delete old file
    rename("temp.dat", "bank_records.dat"); // Rename temp to original
    
    if (found) cout << "\nAccount deleted successfully!";
    else cout << "\nRecord not found!";
}

int main() {
    int choice, num;
    do {
        cout << "\n\n=================================";
        cout << "\n    BANK MANAGEMENT SYSTEM";
        cout << "\n=================================";
        cout << "\n1. Open New Account";
        cout << "\n2. View All Accounts List";
        cout << "\n3. Search Account Details";
        cout << "\n4. Deposit Money";
        cout << "\n5. Withdraw Money";
        cout << "\n6. Close/Delete Account";
        cout << "\n7. Exit";
        cout << "\nSelect Option (1-7): ";
        cin >> choice;

        switch (choice) {
            case 1: saveAccountToFile(); break;
            case 2: displayAllRecords(); break;
            case 3: 
                cout << "\nEnter Account Number: "; cin >> num;
                searchAccount(num); 
                break;
            case 4: 
                cout << "\nEnter Account Number: "; cin >> num;
                handleTransaction(num, 1); 
                break;
            case 5: 
                cout << "\nEnter Account Number: "; cin >> num;
                handleTransaction(num, 2); 
                break;
            case 6: 
                cout << "\nEnter Account Number to Delete: "; cin >> num;
                deleteAccount(num); 
                break;
            case 7: cout << "\nThank you for using the Banking Management System!"; break;
            default: cout << "\nInvalid Choice!";
        }
    } while (choice != 7);
    return 0;
}
