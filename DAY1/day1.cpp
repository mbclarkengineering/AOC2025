//(anonymous user #5247818)

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

ifstream infile("input_day1.txt");
//ifstream infile("testinput.txt");


int main() {
    int cal_pos(int distance, int position);
    string line;
    int distance=0;
    int step = 0;
    int zero_pos = 0;
    int position = 50;
    while (!infile.eof()) {
        getline(infile, line); 
        distance = stoi(line.substr(1));
        if (line.substr(0, 1) =="L") {
            distance = -distance;
        }
        position = cal_pos(distance, position);
        if (position == 0) {
            zero_pos++;
        }
        cout << " S" << step << " " << distance << " C" << position << " Z" << zero_pos << endl;
        step++;
    }
    cout << "Done!" << endl;
    return 0;
}

int cal_pos(int distance, int position) {
    position = position + distance;
    if (position > 99) {
        position = cal_pos(0,position - 100);
    }
    if (position < 0) {
        position = cal_pos(0,100 + position);
    }
    return position;
}

