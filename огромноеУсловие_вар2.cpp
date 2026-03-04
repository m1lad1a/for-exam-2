#include <iostream>
#include <vector>
using namespace std;

bool isPowerOfPrime(long long x) {
    if (x <= 1) return false;

    long long p = 0;
    for (long long d = 2; d * d <= x; ++d) {
        if (x % d == 0) {
            p = d;
            break;
        }
    }

    if (p == 0) return true;
    while (x % p == 0) {
        x /= p;
    }
    return x == 1;
}

int countPairs(const vector<int>& arr) {
    int n = arr.size();
    int cnt = 0;
    for (int i = 0; i < n; ++i) {
        for (int j = i + 1; j < n; ++j) {
            long long prod = (long long)arr[i] * arr[j];
            if (isPowerOfPrime(prod)) {
                ++cnt;
            }
        }
    }
    return cnt;
}

int main() {
    int N;
    cin >> N;
    vector<int> arr(N);
    for (int i = 0; i < N; ++i) {
        cin >> arr[i];
    }
    cout << countPairs(arr) << endl;
    return 0;
}
