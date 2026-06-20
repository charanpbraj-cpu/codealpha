#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void registerUser() {
    string username, password, u, p;
    
    cout << "Enter username: ";
    cin >> username;
    cout << "Enter password: ";
    cin >> password;

    if (username.empty() || password.empty()) {
        cout << "Username and password cannot be empty.\n";
        return;
    }

    ifstream in("users.txt");
    while (in >> u >> p) {
        if (u == username) {
            cout << "Username already exists.\n";
            return;
        }
    }
    in.close();

    ofstream out("users.txt", ios::app);
    out << username << " " << password << endl;
    out.close();

    cout << "Registration successful.\n";
}

void loginUser() {
    string username, password, u, p;
    bool found = false;

    cout << "Enter username: ";
    cin >> username;
    cout << "Enter password: ";
    cin >> password;

    ifstream in("users.txt");
    while (in >> u >> p) {
        if (u == username && p == password) {
            found = true;
            break;
        }
    }
    in.close();

    if (found)
        cout << "Login successful.\n";
    else
        cout << "Invalid username or password.\n";
}

int main() {
    int choice;

    cout << "1. Register\n2. Login\nEnter choice: ";
    cin >> choice;

    if (choice == 1)
        registerUser();
    else if (choice == 2)
        loginUser();
    else
        cout << "Invalid choice.\n";

    return 0;
}
