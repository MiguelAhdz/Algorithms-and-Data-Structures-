#include <iostream>
#include <vector>
#include <fstream>


using namespace std;

void plane(int x, int y){
    for (int row = 1; row <= x; row++) {
        char letter = 'A';
        for (int col = 0; col < y; ++col) {
            cout << row << letter << " ";
            letter++;
        }
        cout << endl;
    }

}

int main() {

    plane(17,5);

    fstream inFS;
    inFS.open("raceTimes.txt");
    vector<string> names;
    int times[5];

    string strInput;
    for (int i = 0; i < 5; ++i) {
        inFS >> strInput;
        names.push_back(strInput);
    }
    int intInput;
    for (int i = 0; i < 5; ++i) {
        inFS >> intInput;
        times[i] = intInput;
    }

    for (int i = 0; i < 5; ++i) {
        cout << names[i] << '\t' << times[i] << endl;
    }

    return 0;
}
