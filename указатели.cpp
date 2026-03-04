#include <iostream>
using namespace std;

int main() {
    double **p = 0;

    p = new double*; // создали указатель
    *p = new double; // память под сам double

    **p = 2; // записываем значение

    cout << **p << endl;

    delete* p; // освобождаем double
    delete p; // освобождаем double*

    return 0;
}
