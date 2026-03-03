#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    string s = "123321, 0541, 11";

    vector<string> tickets;
    string current;

    for (char c : s) {

        if (c == ' ') {
            continue;
        }

        if (c != ',') {
            current += c;
        }

        else {
            tickets.push_back(current);
            current = "";
        }
    }
    tickets.push_back(current);

    for (const auto& t : tickets) { // просто вывод
        cout << t << endl;
    }

    vector<bool> isLucky;

    for (string str : tickets) {
        int length = str.size();
        int hLength = length / 2;

        int left = 0;
        int right = 0;

        for (int i = 0; i < hLength; i++) {
            left += str[i] - '0';
        }

        for (int j = hLength; j < length; j++) {
            right += str[j] - '0';
        }

        if (left == right) {
            isLucky.push_back(true);
        }
        else {
            isLucky.push_back(false);
        }
    }

    for (const auto& b : isLucky) {
        if (b)
            cout << "true ";
        else
            cout << "false ";
    }
}