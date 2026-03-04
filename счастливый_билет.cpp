#include <iostream>
#include <vector>
#include <string>
using namespace std;

vector<bool> checkTickets(string s) {
    vector<string> tickets;
    string current;

    for (char c : s) {
        if (c == ' ') {
            continue;
        }
        if (c != ',') {
            current += c;
        } else {
            tickets.push_back(current);
            current = "";
        }
    }
    tickets.push_back(current); // добавляем последний билет

    vector<bool> isLucky;
    for (string str : tickets) {
        int length = str.size();
        int hLength = length / 2;
        int left = 0, right = 0;
        for (int i = 0; i < hLength; i++) {
            left += str[i] - '0';
        }
        for (int j = hLength; j < length; j++) {
            right += str[j] - '0';
        }
        isLucky.push_back(left == right);
    }
    return isLucky;
}

int main() {
    string input = "123321, 0541, 11";
    vector<bool> result = checkTickets(input);
    for (bool b : result) {
        cout << (b ? "true" : "false") << " ";
    }
    return 0;
}
