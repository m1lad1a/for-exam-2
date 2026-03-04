#include <iostream>
using namespace std;

int main() {
    int arr[] = { 1, 2, 3 }; // массив номиналов
    int n = sizeof(arr) / sizeof(arr[0]); // стандартный способ узнать длину массива (= 3)
    const int X = 4;

    int dp[X + 1] = { 0 }; // сумма 0, 1, 2, 3, 4
    dp[0] = 1; // 1 способ набрать сумму 0

    for (int i = 0; i < n; i++) {
        int coin = arr[i]; // 1, 2, 3
        for (int s = coin; s <= X; s++) {
            dp[s] += dp[s - coin];
        }
    }

    cout << "количество комбинаций: " << dp[X] << endl;
}
