#include <iostream>
using namespace std;

int main()
{
	int a = 5;
	int b = 3;
	int result;

	asm(
			"mov %1, %%eax;"
			"add %2, %% eax;"
			"mov %%eax, %0;"
			: "=r"(result)
			: "r"(a), "r"(b)
			: "%eax"
	);

	cout << result << endl;
}
