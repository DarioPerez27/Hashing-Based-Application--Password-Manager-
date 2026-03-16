#include <iostream>
#include "hashtable.h"

// Menu-driven application (Password Manager)

void addPassword(HashTableApp& app) {
    string url, username, password;
    cout << "Enter URL: ";
    cin.ignore();
    getline(cin, url);
    do {
        cout << "Enter Username: ";
        getline(cin, username);
        cout << "Enter Password: ";
        getline(cin, password);
        if (username.find('\\') != string::npos || password.find('\\') != string::npos) {
            cout << "Username or password cannot contain backslashes (\\). Please try again.\n";
        }
    } while (username.find('\\') != string::npos || password.find('\\') != string::npos);
    app.insertPassword(url, username, password);
}

int main() {
    HashTableApp app;
    int choice;
    string url;

    do {
        cout << "\n1. Add Password\n2. Find Password\n3. Delete Password\n4. View All Passwords\n5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                addPassword(app);
                break;
            case 2:
                cout << "Enter URL to search: ";
                cin.ignore();
                getline(cin, url);
                app.findPassword(url);
                break;
            case 3:
                cout << "Enter URL to delete: ";
                cin.ignore();
                getline(cin, url);
                app.deletePassword(url);
                break;
            case 4:
                app.displayPasswords();
                break;
            case 5:
                cout << "Exiting...\n";
                break;
            default:
                cout << "Invalid choice!\n";
        }
    } while (choice != 5);

    return 0;
}