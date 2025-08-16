#include <iostream>

using namespace std;


int main() {
    string firstName;
    cout << "Enter First Name : " << endl;
    getline(cin, firstName);

    string lastName;
    cout << "Enter Last Name : " << endl;
    getline(cin, lastName);

    string FullName = firstName + lastName;
    cout << "The Full-Name : " << FullName << endl;
    cout << "The Length of FullName : " << FullName.length() << endl;
    return 0;
}