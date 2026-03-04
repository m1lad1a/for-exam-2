#include <iostream>
#include <string>
#include <set>

using namespace std;

int count_unique(const string& str) {
	set<char> unique;

	for (const auto& symbol : str) {
		unique.insert(symbol);
	}

	int howMany = static_cast<int>(unique.size());
	return howMany;
}

int main() {
	string test = "itworks";
	int a = count_unique(test);
	int fact = 1;
	for (int i = 1; i <= a; i++) {
		fact *= i;
	}
	cout << fact;
}
