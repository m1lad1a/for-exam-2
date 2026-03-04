#include <iostream>
#include <string>
using namespace std;

struct Student {
	int group_id;
	string name;
	int grades[5];
};

double calculate_average(const Student& st) {
	double sum = 0;
	for (int i = 0; i < 5; i++) {
		sum += st.grades[i];
	}
	return sum / 5.0;
}

Student find_best_student(Student students[], int n) {
	Student best = students[0];
	for (int i = 0; i < n; i++) {
		if (calculate_average(students[i]) > calculate_average(best)) {
			best = students[i];
		}
	}
	return best;
}

int main() {
    const int n = 3;
    Student students[n];

    // ввод
    for (int i = 0; i < n; i++) {
        cout << "Student " << i + 1 << endl;

        cout << "Name: ";
        cin >> students[i].name;

        cout << "Group ID: ";
        cin >> students[i].group_id;

        cout << "Enter 5 grades: ";
        for (int j = 0; j < 5; j++) {
            cin >> students[i].grades[j];
        }

        cout << endl;
    }

    // поиск лучшего
    Student best = find_best_student(students, n);

    // вывод
    cout << "Best student:\n";
    cout << "Name: " << best.name << endl;
    cout << "Group: " << best.group_id << endl;
    cout << "Average: " << calculate_average(best) << endl;

    return 0;
}
