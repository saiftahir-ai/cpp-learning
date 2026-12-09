#include <iostream>
using namespace std;

// =====================================
// 1. Function Declarations
// =====================================

void greet();
void showCompany();
void showDeveloper();
void showMessage();

// =====================================
// 2. Main Function
// =====================================

int main() {

    cout << "===== C++ FUNCTIONS PRACTICE =====" << endl;

    // Function Calls
    greet();

    showCompany();

    showDeveloper();

    showMessage();

    cout << "\nAll functions executed successfully!" << endl;

    return 0;
}

// =====================================
// 3. Function Definitions
// =====================================

void greet() {

    cout << "\nHello, Welcome to C++ Functions!" << endl;

}

void showCompany() {

    cout << "Company: Xenoriq Labs" << endl;

}

void showDeveloper() {

    cout << "Developer: Saif Ur Rahman" << endl;

}

void showMessage() {

    cout << "Keep Learning, Keep Building!" << endl;

}