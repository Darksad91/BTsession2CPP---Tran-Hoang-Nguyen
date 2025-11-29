#include <iostream>
#include <map>
#include <string>
using namespace std;

void addProduct(map<string, string> &products, const string &id, const string &name) {
    products[id] = name;
}

string getProductName(const map<string, string> &products, const string &id) {
    auto it = products.find(id);
    if (it != products.end()) return it->second;
    return "Not found";
}

int main() {
    map<string, string> products;
    string id, name;

    for (int i = 0; i < 5; i++) {
        cin >> id;
        cin.ignore();
        getline(cin, name);
        addProduct(products, id, name);
    }

    cin >> id;
    cout << getProductName(products, id);

    return 0;
}

