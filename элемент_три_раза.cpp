#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;

    int nums[100];

    // ввод массива
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    // элемент, который встречается 1 раз
    for (int i = 0; i < n; i++) {

        int quantity = 0; // совпадения

        for (int j = 0; j < n; j++) {
            if (nums[i] == nums[j]) {
                quantity++;
            }
        }

        if (quantity == 1) {
            cout << nums[i] << endl;
            break; // нашли
        }
    }

    return 0;
}
