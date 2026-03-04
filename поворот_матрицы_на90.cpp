#include <iostream>

using namespace std;

int main() {
	int n;
	cin >> n;

	int** arr = new int*[n]; // выделили память

	for (int i = 0; i < n; i++) {
		arr[i] = new int[n];
	}

	for (int i = 0; i < n; i++) { // заполнение
		for (int j = 0; j < n; j++) {
			int x;
			cin >> x;
			arr[i][j] = x;
		}
	}

	cout << endl;
	for (int i = 0; i < n; i++) { // вывод до
		for (int j = 0; j < n; j++) {
			cout << arr[i][j] << " ";
		}
		cout << endl;
	}
	cout << endl;

	for (int layer = 0; layer < n / 2; layer++) {

		int first = layer;
		int last = n - 1 - layer;

		for (int i = layer; i < last; i++) {

			int offset = i - first;
			
			int temp = arr[first][i]; // верхний элемент

			arr[first][i] = arr[last - offset][first]; // left → top
			arr[last - offset][first] = arr[last][last - offset]; // bottom → left
			arr[last][last - offset] = arr[i][last]; // right → bottom
			arr[i][last] = temp; // top → right
		}
	}

	for (int i = 0; i < n; i++) { // вывод после
		for (int j = 0; j < n; j++) {
			cout << arr[i][j] << " ";
		}
		cout << endl;
	}
	cout << endl;
}
