#include <iostream>
using namespace std;

int main() {
    int a = 10;
    int b = 4;
    int result;

    asm(
        "mov %1, %%eax;"
        "sub %2, %%eax;"
        "mov %%eax, %0;"
        : "=r"(result)
        : "r"(a), "r"(b)
        : "%eax"
    );

    cout << result << endl;
}
