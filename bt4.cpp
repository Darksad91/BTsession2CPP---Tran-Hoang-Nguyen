#include <iostream>
#include <vector>
using namespace std;

double calculateSum(const vector<double> &v) {
    double s = 0;
    for (double x : v) s += x;
    return s;
}

double calculateAverage(const vector<double> &v) {
    if (v.empty()) return 0;
    return calculateSum(v) / v.size();
}

int main() {
    vector<double> v(5);
    for (int i = 0; i < 5; i++) cin >> v[i];

    cout << calculateSum(v) << endl;
    cout << calculateAverage(v) << endl;

    return 0;
}

