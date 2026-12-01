#include <bits/stdc++.h>
using namespace std;

// part 1 answer 76923790
// part 2 answer 117046800


int partone(map<int,int> dict) {
    int top1 = 0, top2 = 0, top3 = 0;
    int top1counter = 0, top2counter = 0, top3counter = 0;
    for (auto& n : dict) {
        if (n.second > top1counter) {
            top1counter = n.second;
            top1 = n.first;
        }
    }
    dict.extract(top1);

    for (auto& n : dict) {
        if (n.second > top2counter) {
            top2counter = n.second;
            top2 = n.first;
        }
    }
    dict.extract(top2);
    for (auto& n : dict) {
        if (n.second > top3counter) {
            top3counter = n.second;
            top3 = n.first;
        }
    }
    dict.extract(top3);

    cout << "top 1: " << top1 << endl; // 503
    cout << "top 2: " << top2 << endl; // 410
    cout << "top 3: " << top3 << endl; // 373

    return top1 * top2 * top3;
}

int parttwo(map<int,int> dict) {
    int top1 = 0, top2 = 0, top3 = 0;
    int top1counter = 1000, top2counter = 1000, top3counter = 1000;
    for (auto& n : dict) {
        if (n.second < top1counter) {
            top1counter = n.second;
            top1 = n.first;
        }
    }
    dict.extract(top1);

    for (auto& n : dict) {
        if (n.second < top2counter) {
            top2counter = n.second;
            top2 = n.first;
        }
    }
    dict.extract(top2);
    for (auto& n : dict) {
        if (n.second < top3counter) {
            top3counter = n.second;
            top3 = n.first;
        }
    }
    dict.extract(top3);

    return top1 * top2 * top3;
}

int main() {

    map<int, int> dict;
    int result = 0;

    ifstream input;
    input.open("input.txt");
    for(string line; getline(input, line);) {
            int number = stoi(line);
            if (dict.count(number) == 0) {
                dict.insert({number, 1});
            }
            else {
                dict.at(number) += 1;
            }
    }

    // for (auto& p : dict)
    //     cout << p.first << " " <<
    //     p.second << endl;

    result = parttwo(dict);

    cout << "answer: " << result;

    input.close();
    return 0;
}