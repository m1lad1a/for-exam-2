#define MSG "Hello"

#include <iostream>
#include <set>

using namespace std;

int main() {
    cout << MSG << endl;

    set<int> s = {3, 1, 4, 1, 5};

    for (int x : s)
        cout << x << " ";

    cout << endl;
    return 0;
}
