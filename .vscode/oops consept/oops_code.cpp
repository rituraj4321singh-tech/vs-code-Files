#include<iostream>
#include<string>
```
class Person {
public:
    std::string name;
    int age;

    // Constructor
    Person(std::string n, int a) : name(n), age(a) {}

    // Destructor
    ~Person() {
        std::cout << "Destructor called for " << name << std::endl;
    }

    void display() {
        std::cout << "Name: " << name << ", Age: " << age << std::endl;
    }
};

int main() {
    Person person1("John", 30); // Calls the constructor
    person1.display(); // Call the display method

    // Destructor will be called automatically when person1 goes out of scope
    return 0;
}
