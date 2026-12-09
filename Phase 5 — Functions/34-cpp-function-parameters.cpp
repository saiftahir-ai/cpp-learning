#include <iostream>
#include <string>
using namespace std;

void greet(string name);

void showCompany(string companyName);

void studentInfo(string name, int age);

void calculateTotal(int num1, int num2);

void displayDetails(string name, int age, float marks, char grade);

// =====================================
// 2. Main Function
// =====================================

int main(){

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