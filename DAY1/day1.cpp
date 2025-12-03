//(anonymous user #5247818)

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

ifstream infile("input_day1.txt");
//ifstream infile("testinput.txt");
struct pos {
    int distance;
    int position;
    int zero_pos;
    int finalvalue;
    int wraps;
};
// pos wraps(pos p);
pos wraps_incremental(pos p);


int main() {
    string line;
    int sum = 0;
    int distance=0;
    int step = 0;
    int zero_pos = 0;
    pos p = {0,50,0};
    cout << "Step, Distance, Position, Zero_Pos, Wraps, Finalvalue" << endl;

    while (!infile.eof()) {
        getline(infile, line); 
        p.distance = stoi(line.substr(1));
        if (line.substr(0, 1) =="L") {
            p.distance = -p.distance;
        }
        p = wraps_incremental(p);
        cout << step << "," << line << "," << p.position << "," << p.zero_pos << "," << p.wraps << "," << p.finalvalue << endl;
        step++;
    }
    return 0;
}

// pos wraps(pos p) {
//     // calculate the initial position using the distance
//     // after first recursion distance will be 0
//     p.position = p.position + p.distance;
//     // check for wrap around in negative and positive direction
//     if (p.position == 0) {
//         p.zero_pos++;
//     }
//     else if(p.position > 99) {
//         p.distance = 0;
//         p.zero_pos++;
//         p.position = p.position - 100;
//         p = wraps(p);
//     }
//     else if(p.position < 0) {
//         p.distance = 0;
//         p.zero_pos++;
//         p.position = 100 + p.position;
//         p = wraps(p);
//     }
//     return p;
// }
// had to brute force it with incremental steps to get the last 4 zero positions correct
pos wraps_incremental(pos p) {
    int original_distance = abs(p.distance);
    for (int i=0; i<original_distance; i++) {
        if (p.position == 0) {
            p.zero_pos++;
        }
        if (p.distance > 0) {
            p.position++;
            p.distance--;
        }
        else {
            p.position--;
            p.distance++;
        }
        if(p.position > 99) {
            p.position = 0;
            //p.zero_pos++;
        }
        if(p.position < 0) {
            p.position = 99;
            //p.zero_pos++;
        }
    }
    return p;
}

