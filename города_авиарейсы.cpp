#include <iostream>
#include <vector>
#include <climits>

using namespace std;

int main() {
	int n;
	cout << "n: ";
	cin >> n; // n городов
	cout << endl;

	int m; // кол-во рейсов
	cout << "m: ";
	cin >> m; // n городов
	cout << endl;

	// список авиарейсов flights
	vector<vector<int>> flights;

	for (int i = 0; i < m; i++) {
		cout << "from, to, price: ";
		int from, to, price;
		cin >> from >> to >> price;
		vector<int> base;

		base.push_back(from);
		base.push_back(to);
		base.push_back(price);

		flights.push_back(base);
	}
	cout << endl;

	int src, dst, k; // отправление, назначение, пересадки
	cout << "src: ";
	cin >> src;
	cout << endl;

	cout << "dst: ";
	cin >> dst;
	cout << endl;

	cout << "k: ";
	cin >> k;
	cout << endl;

	// ----------------------------
	vector<int> costs(n, INT_MAX); // массив минимальных стоимостей
	costs[src] = 0;

	for (int step = 0; step <= k; step++) {
		vector<int> temp = costs;

		for (auto& flight : flights) {
			int from = flight[0];
			int to = flight[1];
			int price = flight[2];

			if (costs[from] != INT_MAX && costs[from] + price < temp[to]) {
				temp[to] = costs[from] + price;
			}
		}

		costs = temp;
	}

	if (costs[dst] == INT_MAX)
		cout << -1 << endl; // пути нет
	else
		cout << costs[dst] << endl; // минимальная стоимость
}
