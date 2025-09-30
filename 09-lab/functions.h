#include <iostream>
#include <fstream>
#include <vector>
#include <iomanip>
#include <algorithm>

using namespace std;

void opIndex(int i, vector<string> names,vector<string> titles) {
    cout << names.at(i)
         << " (" << titles.at(i) << ")"
         << endl;
}

void all(vector<string> n , vector<string> t ){
    for (int i = 0; i < n.size() ; ++i) {
        opIndex(i, n, t);
    }
}

int takes(vector<string> names, string name){
//    auto itr = find(alfa.begin(), alfa.end(), input);
//    if (itr != alfa.end()){
//        int index = itr - alfa.begin();
//        cout << index << endl;
//        return index;
//    }

    for (int i = 0; i < names.size(); ++i) {
        if (names[i] == name) {
            cout << i << endl;
            return i;
        }
    }
}

double sum(int i, vector<double> r1, vector<double> r2, vector<double> r3) {
    double score;

    score = (r1.at(i) + r2.at(i) + r3.at(i)) / 3;
    return score;
}

void info(vector<string> name,vector<string> titl,vector<double> one, vector<double> two, vector<double> three, string finder){

    int index = takes(name, finder);

    opIndex(index, name, titl);

    cout << "Average review score: " << sum(index, one,two,three);
}
// challenge
// Write a function that returns the index of the employee with the highest average review score.

double highestAvg(vector<string> name,vector<double> one, vector<double> two, vector<double> three){
    double final=0;
    int final2;
    for (int i = 0; i < name.size(); ++i) {
        double begin = sum(i, one, two, three);
        if (begin > final){final = begin; final2 = i;}
    }
    return final2;
}

void newInput(vector<string> name, vector<string> titles, string finder, string newTitle){
    int randNum=0;
    for (int i = 0; i < name.size(); ++i) {
        if (name[i] == finder){
            titles[i] = newTitle;
            opIndex(i, name, titles);
        }
    }opIndex(randNum, name, titles);
}


