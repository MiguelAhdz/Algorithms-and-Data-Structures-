#include <iostream>
#include <fstream>
#include <vector>
#include <iomanip>
#include "functions.h"

using namespace std;


int main() {

    ifstream inFS;

    inFS.open("employees.txt");

    vector<string> names;

    vector<string> titles;

    vector<double> r1;
    vector<double> r2;
    vector<double> r3;

    // all declared values
    unsigned int i;
    string inpNam;
    string inpTit;
    int rw1;
    int rw2;
    int rw3;

    while (!inFS.eof()) {
        inFS >> inpNam >> inpTit >> rw1 >> rw2 >> rw3;
        names.push_back(inpNam), titles.push_back(inpTit), r1.push_back(rw1), r2.push_back(rw2), r3.push_back(rw3);
    }
    for (i = 0; i < names.size() ; ++i) {
        cout << setw(0) << names.at(i)
        << " " << titles.at(i) << setfill(' ')
        << '\t' << r1.at(i)
        << " " << r2.at(i)
        << " " << r3.at(i)
        << endl;
    }
    cout << '\n' << setw(50) << setfill('-') << '\n';

    opIndex(3, names, titles);

    cout << '\n' << setw(50) << setfill('-') << '\n';

    all(names,titles);

    cout << '\n' << setw(50) << setfill('-') << '\n';

    takes(names, "Kim");

    cout << '\n' << setw(50) << setfill('-') << '\n';

    cout << sum(3, r1, r2, r3);

    cout << '\n' << setw(50) << setfill('-') << '\n';

    info(names, titles, r1, r2, r3, "Wylie");

    cout << '\n' << setw(50) << setfill('-') << '\n';

    cout << highestAvg(names,r1,r2,r3);

    cout << '\n' << setw(50) << setfill('-') << '\n';
                                // the extra string is the title given to the name :)
    newInput(names, titles, "kim", "sauce");

    return 0;
}
