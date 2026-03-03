#include <iostream>
#include <vector>

using namespace std;

vector<pair<char, int>> pack(const vector<char>& data) {
	vector<pair<char, int>> result;

	if (data.empty()) {
		return {};
	}

	char current = data[0];
	int count = 1;

	for (int i = 1; i < data.size(); i++) {
		if (data[i] == current) {
			count++;
		}
		else {
			result.push_back({ current, count });
			current = data[i];
			count = 1;
		}
	}
	result.push_back({ current, count }); 

	return result;
}