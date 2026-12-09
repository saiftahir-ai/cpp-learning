
#include <iostream>
#include <string>
using namespace std;

// =====================================
// 1. Function Declarations
// =====================================

int getAge();

float getMarks();

double getSalary();

char getGrade();

string getName();

bool isStudent();

int addition(int num1, int num2);

int multiplication(int num1, int num2);

void showMessage();

// =====================================
// 2. Main Function
// =====================================

int main() {

    cout << "===== C++ RETURN VALUES PRACTICE =====" << endl;

    // Integer Return Type
    cout << "\n--- Integer Return ---" << endl;

    int age = getAge();

    cout << "Age: " << age << endl;

    // Float Return Type
    cout << "\n--- Float Return ---" << endl;

    float marks = getMarks();

    cout << "Marks: " << marks << endl;

    // Double Return Type
    cout << "\n--- Double Return ---" << endl;

    double salary = getSalary();

    cout << "Salary: " << salary << endl;

    // Character Return Type
    cout << "\n--- Character Return ---" << endl;

    char grade = getGrade();

    cout << "Grade: " << grade << endl;

    // String Return Type
    cout << "\n--- String Return ---" << endl;

    string name = getName();

    cout << "Name: " << name << endl;

    // Boolean Return Type
    cout << "\n--- Boolean Return ---" << endl;

    bool student = isStudent();

    cout << boolalpha;
    cout << "Is Student: " << student << endl;

    // Return Value with Parameters
    cout << "\n--- Addition ---" << endl;

    int sum = addition(20, 30);

    cout << "Sum: " << sum << endl;

    // Multiplication
    cout << "\n--- Multiplication ---" << endl;

    int product = multiplication(5, 10);

    cout << "Product: " << product << endl;

    // Void Return Type
    cout << "\n--- Void Function ---" << endl;

    showMessage();

    cout << "\nAll functions executed successfully!" << endl;

    return 0;
}

// =====================================
// 3. Function Definitions
// =====================================

// Integer Return
int getAge() {

    return 22;

}

// Float Return
float getMarks() {

    return 89.5f;

}

// Double Return
double getSalary() {

    return 55000.75;

}

// Character Return
char getGrade() {

    return 'A';

}

// String Return
string getName() {

    return "Saif Ur Rahman";

}

// Boolean Return
bool isStudent() {

    return true;

}

// Addition with Parameters
int addition(int num1, int num2) {

    return num1 + num2;

}

// Multiplication with Parameters
int multiplication(int num1, int num2) {

    return num1 * num2;

}

// Void Function
void showMessage() {

    cout << "Welcome to Xenoriq Labs!" << endl;

}