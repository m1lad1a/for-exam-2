#include <iostream>
#include <map>
#include <set>
#include <vector>
#include <utility> // pair
#include <tuple>

#include <algorithm> // операции с итераторами begin end

using namespace std;

int main() { 
	// -------------------------------------------------------------- map
	cout << "map" << endl;

	map<int, int> map1 = {
		{1, 2}, {3, 4}, {5, 6}
	}; // инициализация

	for (const auto& elem : map1) {
		cout << elem.first << " " << elem.second << endl;
	}
	cout << endl; // вывод

	map1.insert({ 7, 8 });
	for (const auto& elem : map1) {
		cout << elem.first << " " << elem.second << endl;
	} // добавление через insert и вывод
	cout << endl;

	map1[7] = 7;
	for (const auto& elem : map1) {
		cout << elem.first << " " << elem.second << endl;
	} // добавление и вывод
	cout << endl;

	map1.erase(7);
	for (const auto& elem : map1) {
		cout << elem.first << " " << elem.second << endl;
	} // удаление и вывод
	cout << endl;



	// ------------------------------------------------------------------------- pair
	cout << "pair" << endl;

	pair<int, int> pair1 = { 1, 2 };

	// вывод
	cout << pair1.first << " " << pair1.second << endl;
	cout << endl;


	// --------------------------------------------------------------------------- set
	cout << "set" << endl;

	set<int> set1 = { 1, 2, 6, 3 };
	
	// вывод
	for (const auto& elem : set1) {
		cout << elem << " ";
	}
	cout << endl;

	// добавление
	set1.insert(3);
	set1.insert(9);

	for (const auto& elem : set1) {
		cout << elem << " ";
	}
	cout << endl;

	// удаление
	set1.erase(9);
	set1.erase(8);

	for (const auto& elem : set1) {
		cout << elem << " ";
	}
	cout << endl;

	// --------------------------------------------------------------------------- vector
	cout << "\nvector" << endl;

	vector<int> v = { 1, 4, 6, 8, 10 };

	for (const auto& elem : v) { // вывод
		cout << elem << " ";
	}
	cout << endl;

	cout << v.front() << endl; // первый
	cout << v.back() << endl; // последний

	v.push_back(11); // --------------- добавление в конец
	for (const auto& elem : v) { // вывод
		cout << elem << " ";
	}
	cout << endl;

	v.pop_back(); // --------------- удаление с конца
	for (const auto& elem : v) { // вывод
		cout << elem << " ";
	}
	cout << endl;

	v.insert(v.begin(), 10); // ---------------- добавление по позиции
	for (const auto& elem : v) { // вывод
		cout << elem << " ";
	}
	cout << endl;

	v.erase(v.begin()); // ----------- удаление по позиции
	for (const auto& elem : v) { // вывод
		cout << elem << " ";
	}
	cout << endl;

  
	// ---------------------------------------------------------------------- tuple
	cout << "\ntuple" << endl;

	tuple<int, int, int> t = { 1, 2, 3 };

	cout << get<0>(t) << " " << get<1>(t) << " " << get<2>(t) << endl;
}
