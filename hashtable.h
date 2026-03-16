#include <iostream>
#include <unordered_map>
#include <string>

using namespace std;

class HashTableApp {
private:
    unordered_map<string, string> records;  // Hash table (Key: URL, Value: Username\Password)

public:
    // Insert a password
    void insertPassword(string url, string username, string password) {
        records[url] = username + "\\" + password;
        cout << "Password Added for: " << url << endl;
    }

    // Search for a password
    void findPassword(string url) {
        if (records.find(url) != records.end()) {
            size_t pos = records[url].find('\\');
            string user = records[url].substr(0, pos);
            string pass = records[url].substr(pos + 1);
            cout << "Found: URL: " << url << ", Username: " << user << ", Password: " << pass << endl;
        } else {
            cout << "Password Not Found!\n";
        }
    }

    // Delete a password
    void deletePassword(string url) {
        if (records.erase(url)) {
            cout << "Password Deleted for: " << url << endl;
        } else {
            cout << "Password Not Found!\n";
        }
    }

    // Display all passwords
    void displayPasswords() {
        if (records.empty()) {
            cout << "No Passwords Available.\n";
            return;
        }
        cout << "All Passwords:\n";
        for (const auto& entry : records) {
            size_t pos = entry.second.find('\\');
            string user = entry.second.substr(0, pos);
            string pass = entry.second.substr(pos + 1);
            cout << "URL: " << entry.first << ", Username: " << user << ", Password: " << pass << endl;
        }
    }
};