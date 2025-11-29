#include <iostream>
#include <map>
using namespace std;

int main() {
    map<string, double> scores;
    string id;
    double score;

    for (int i = 0; i < 5; i++) {
        cin >> id >> score;
        scores[id] = score;
    }

    double sum = 0;
    for (auto &p : scores) sum += p.second;
    double avg = sum / scores.size();
    cout << avg << endl;

    string bestId = scores.begin()->first;
    for (auto &p : scores) {
        if (p.second > scores[bestId])
            bestId = p.first;
    }

    cout << bestId << " " << scores[bestId];
    return 0;
}

