#include <iostream>
#include <vector>
#include <fstream>


using namespace std;

void test() {
    int x;
    x = 10;
    x = 5;
}

int main() {
    fstream inFS;
    inFS.open("raceTimes.txt");
    vector<string> names;
    int times[5];

    test();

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
//
// Created by sauce on 10/21/2022.
//
