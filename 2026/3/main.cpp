#include <bits/stdc++.h>
using namespace std;

int get_squares(vector<vector<char>> map, int posX, int posY)
{
	int width = map.size();
	int height = map[posX].size();

	if (posX >= width || posY >= height)
		return 0;

	int squareCounter = 0;

	// i can use one counter to check equally on directions right below and diagonally to the bottom right
	// if with one value of the counter i get  three # there is a square, and keep going until the end of the
	// width or height is reached, why 'or'? because a square has equal sides

	for (int i = 1; posX + i < width && posY + i < height; i++)
	{
		if (map[posX + i][posY] == '#' && map[posX][posY + i] == '#' && map[posX + i][posY + i] == '#')
		{
			cout << "counter: " << i << endl;
			cout << " right top corner" << map[posX + i][posY] << endl;
			cout << " left low corner" << map[posX][posY + i] << endl;
			cout << " right low corner" << map[posX + i][posY + i] << endl;
			cout << "----------------------------------------------------------------" << endl;

			squareCounter++;
		}
	}

	return squareCounter;
}

int main()
{
	int answer = 0;
	vector<vector<char>> map;

	ifstream input;
	input.open("input.txt");
	string line;
	while (getline(input, line))
	{
		vector<int> row;
		istringstream ss(line);
		int val;
		if (!line.empty())
		{
			// Directly copy the characters of the string into a vector<char>
			map.emplace_back(line.begin(), line.end());
		}
	}

	for (int i = 0; i < map.size(); i++)
	{
		for (int j = 0; j < map[i].size(); j++)
		{
			if (map[i][j] == '#')
			{
				answer += get_squares(map, i, j);
			}
		}
	}
	cout << "answer: " << answer;

	input.close();
	return 0;
}