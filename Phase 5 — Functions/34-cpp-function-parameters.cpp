#include <iostream>
#include <string>
using namespace std;

// =====================================
// 1. Function Declarations
// =====================================

void greet(string name);

void showCompany(string companyName);

void studentInfo(string name, int age);

void calculateTotal(int num1, int num2);

void displayDetails(string name, int age, float marks, char grade);

// =====================================
// 2. Main Function
// =====================================

int main() {

    cout << "===== C++ FUNCTION PARAMETERS & ARGUMENTS =====" << endl;

    // Example 1: Single Parameter
    cout << "\n--- Single Parameter ---" << endl;

    greet("Saif");

    // Example 2: Company Name
    cout << "\n--- Company Information ---" << endl;

    showCompany("Xenoriq Labs");

    // Example 3: Multiple Parameters
    cout << "\n--- Student Information ---" << endl;

    studentInfo("Saif Ur Rahman", 22);

    // Example 4: Numeric Arguments
    cout << "\n--- Addition ---" << endl;

    calculateTotal(25, 15);

    // Example 5: Different Data Types
    cout << "\n--- Student Details ---" << endl;

    displayDetails("Saif", 22, 89.5, 'A');

    cout << "\nAll functions executed successfully!" << endl;

    return 0;
}

// =====================================
// 3. Function Definitions
// =====================================

// Function with One Parameter
void greet(string name) {

    cout << "Hello, " << name << "!" << endl;

}

// Function with String Parameter
void showCompany(string companyName) {

    cout << "Company: " << companyName << endl;

}

// Function with Multiple Parameters
void studentInfo(string name, int age) {

    cout << "Name: " << name << endl;
    cout << "Age: " << age << endl;

}

// Function with Integer Parameters
void calculateTotal(int num1, int num2) {

    cout << "First Number: " << num1 << endl;
    cout << "Second Number: " << num2 << endl;

    cout << "Total: " << num1 + num2 << endl;

}

// Function with Different Data Types
void displayDetails(string name, int age, float marks, char grade) {

    cout << "Name: " << name << endl;
    cout << "Age: " << age << endl;
    cout << "Marks: " << marks << endl;
    cout << "Grade: " << grade << endl;

}