#include <iostream>
#include <vector>
#include <map>
#include <algorithm>

using namespace std;

struct Athlete {
	int id;
	vector<int> scores;
};

int calculate_sum(const Athlete& ath) { // для суммирования очков атлета
	int sum = 0;

	for (int i = 0; i < ath.scores.size(); i++) {
		sum += ath.scores[i];
	}

	return sum;
}

int find_max_score(const Athlete& ath) {
	int best_result = ath.scores[0];

	for (int i = 1; i < ath.scores.size(); i++) {
		if (ath.scores[i] > best_result) {
			best_result = ath.scores[i];
		}
	}

	return best_result;
}

bool compare_athletes(const Athlete& a, const Athlete& b) {
    int sum_a = calculate_sum(a);
    int sum_b = calculate_sum(b);

    if (sum_a != sum_b)
        return sum_a > sum_b;

    int max_a = find_max_score(a);
    int max_b = find_max_score(b);

    if (max_a != max_b)
        return max_a > max_b;

    return a.id < b.id;
}

map<int, int> range(const Athlete athletes[], int n) {
    vector<Athlete> v(athletes, athletes + n);

    sort(v.begin(), v.end(), compare_athletes);

    map<int, int> result;
    for (int i = 0; i < v.size(); i++) {
        result[v[i].id] = i + 1;
    }

    return result;
}
