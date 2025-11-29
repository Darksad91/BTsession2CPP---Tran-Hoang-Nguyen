#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Contact {
    string name;
    string phone;
};

int main() {
    vector<Contact> contacts(10);

    for (int i = 0; i < 10; i++) {
        cin.ignore();
        getline(cin, contacts[i].name);
        getline(cin, contacts[i].phone);
    }

    for (auto &c : contacts)
        cout << c.name << " " << c.phone << endl;

    string key;
    cin.ignore();
    getline(cin, key);

    bool found = false;
    for (auto &c : contacts) {
        if (c.name.find(key) != string::npos) {
            cout << c.name << " " << c.phone << endl;
            found = true;
        }
    }

    if (!found) cout << "Not found";
    return 0;
}

