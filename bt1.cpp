#include <iostream>
#include <string>
using namespace std;

struct Student {
    string name;
    int age;
    double gpa;
};

int main() {
    Student students[5];

    for (int i = 0; i < 5; i++) {
        cin.ignore();
        getline(cin, students[i].name);
        cin >> students[i].age;
        cin >> students[i].gpa;
    }

    for (int i = 0; i < 5; i++) {
        cout << students[i].name << " " 
             << students[i].age << " "
             << students[i].gpa << endl;
    }

    int best = 0;
    for (int i = 1; i < 5; i++) {
        if (students[i].gpa > students[best].gpa)
            best = i;
    }

    cout << students[best].name << " " << students[best].gpa;
    return 0;
}

