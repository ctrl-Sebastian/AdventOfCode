#include <bits/stdc++.h>
using namespace std;

map<char, int> dict = {
	{'r', 0},
	{'o', 1},
	{'y', 2},
	{'g', 3},
	{'b', 4},
	{'v', 5},
};

int count_steps(string program) {
	// roygbv
	int count = 0;
	char current_pos = 'r';
	for(char c : program) {
		if (dict.at(c) > dict.at(current_pos)) {
			count += dict.at(c) - dict.at(current_pos);
			current_pos = c;
		}
	}
	return count;
}

int main()
{
	int answer = 0;

	ifstream input;
	input.open("input.txt");
	string line;
	getline(input, line);

	answer = count_steps("oygbv");

	cout << "total steps: " << answer;

	input.close();
	return 0;
}