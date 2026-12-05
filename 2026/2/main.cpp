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

string order_program(string program) {
	string rs = "";
	string vs = "";
	string bs = "";
	string gs = "";
	string ys = "";
	string os = "";

	for(char c : program) {
		switch (c)
		{
		case 'r':
			rs += c;
			break;

		case 'v':
			vs += c;
			break;

		case 'b':
			bs += c;
			break;

		case 'g':
			gs += c;
			break;

		case 'y':
			ys += c;
			break;

		case 'o':
			os += c;
			break;

		default:
			break;
		}
	}

	return rs + vs + bs + gs + ys + os;
}

int count_steps(string program) {
	// roygbv
	int count = 0;
	char current_pos = 'r';
	for(char c : program) {
		//cout << "current pos: " << current_pos << endl;
		if (dict.at(c) > dict.at(current_pos)) {
			count += dict.at(c) - dict.at(current_pos);
		}
		else {
			count += (6 - dict.at(current_pos)) + dict.at(c);
		}
		current_pos = c;
		//cout << "steps: " << count << endl;
		//cout << "next pos: " << current_pos << endl;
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

	string ordered_program = order_program(line);
	answer = count_steps(ordered_program);

	cout << "ordered program: " << order_program << endl;
	cout << "total steps: " << answer << endl;

	input.close();
	return 0;
}