#include <iostream>
#include <vector>
#include <algorithm>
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

    cout << "исходный массив: ";
    for (int i = 0; i < n; i++) {
        cout << nums[i] << " ";
    }
    cout << endl;

    cout << "введите k: ";
    int k;
    cin >> k;

    vector<int> max;

    for (int i = 0; i < n - k + 1; i++) {
        vector<int> current;

        for (int j = 0; j < k; j++) {
            current.push_back(nums[i + j]);
        }

        sort(current.begin(), current.end());
        int found = current.back();
        max.push_back(found);
    }

    // вывод
    cout << "\n максимумы:";
    for (const auto& elem : max) {
        cout << elem << " ";
    }
    cout << endl;
}
