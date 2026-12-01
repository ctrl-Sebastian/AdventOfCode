#include <iostream>
#include <fstream>
#include <string>
using namespace std;

enum Direction {
        LEFT,
        RIGHT
};

Direction get_direction(char dir) {
        if (dir == 'L') {
                return LEFT;
        } else {
                return RIGHT;
        }
}

// solution to part 2 of day 1: 6738

int move_dial(Direction dir, int amount, int &current_position) {
        int internal_count = 0;
        if (dir == LEFT) {
                current_position -= amount % 100;
                internal_count += amount / 100;
                if (current_position < 0) {
                        current_position += 100;
                        internal_count += 1;
                }
        } else {
                current_position += amount % 100;
                internal_count += amount / 100;
                if (current_position >= 100) {
                        current_position -= 100;
                }
                if (current_position > 100) internal_count += 1;
        }
        if (current_position == 0) {
                internal_count += 1;
        }
        cout << "move: " << (dir ? 'R' : 'L') << amount << " actually moved: " << amount % 100  << " | Current Position: " << current_position << " passed through zero: " << internal_count << endl;
        return internal_count;
}


int main() {
        int counter  = 0;
        int current_postition = 50;
        ifstream input;
        input.open("input.txt");
        for(string line; getline(input, line);) {
                char dir = line[0];
                Direction direction = get_direction(dir);
                int amount = stoi((string)line.substr(1));
                counter += move_dial(direction, amount, current_postition);

        }
        cout << "Password: " << counter << endl;
        input.close();
        return 0;
}