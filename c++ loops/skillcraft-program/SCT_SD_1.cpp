#include <iostream>
#include <iomanip>

using namespace std;

// Function to convert from Celsius
void convertFromCelsius(double c) {
    double f = (c * 9.0 / 5.0) + 32.0;
    double k = c + 273.15;
    cout << fixed << setprecision(2);
    cout << "\nResults:\n";
    cout << c << " °C = " << f << " °F\n";
    cout << c << " °C = " << k << " K\n";
}

// Function to convert from Fahrenheit
void convertFromFahrenheit(double f) {
    double c = (f - 32.0) * 5.0 / 9.0;
    double k = c + 273.15;
    cout << fixed << setprecision(2);
    cout << "\nResults:\n";
    cout << f << " °F = " << c << " °C\n";
    cout << f << " °F = " << k << " K\n";
}

// Function to convert from Kelvin
void convertFromKelvin(double k) {
    if (k < 0) {
        cout << "\nError: Absolute zero is 0 K. Temperature in Kelvin cannot be negative.\n";
        return;
    }
    double c = k - 273.15;
    double f = (c * 9.0 / 5.0) + 32.0;
    cout << fixed << setprecision(2);
    cout << "\nResults:\n";
    cout << k << " K = " << c << " °C\n";
    cout << k << " K = " << f << " °F\n";
}

int main() {
    int choice;
    double temp;

    cout << "====================================\n";
    cout << "   Temperature Conversion Program   \n";
    cout << "====================================\n";
    cout << "Select the scale you are converting from:\n";
    cout << "1. Celsius\n";
    cout << "2. Fahrenheit\n";
    cout << "3. Kelvin\n";
    cout << "------------------------------------\n";
    cout << "Enter your choice (1-3): ";
    
    cin >> choice;

    if (choice >= 1 && choice <= 3) {
        cout << "Enter the temperature value: ";
        cin >> temp;

        switch (choice) {
            case 1:
                convertFromCelsius(temp);
                break;
            case 2:
                convertFromFahrenheit(temp);
                break;
            case 3:
                convertFromKelvin(temp);
                break;
        }
    } else {
        cout << "\nInvalid input. Please run the program again and enter 1, 2, or 3.\n";
    }

    return 0;
}