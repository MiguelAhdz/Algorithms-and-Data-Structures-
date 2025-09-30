//
// Created by sauce on 11/3/2022.
//

#include <iostream>
#include <vector>
#include <fstream>

using namespace std;

class inputs{
public:
    string usersIP;
    int num;

};

int test(vector<string> list, string finder){
    for (int i = 0; i < list.size(); ++i) {
        if(list.at(i) == finder){
            return i;
        }
    }return 0;
}

int testStop(vector<string> list, string finder){ int index;
    for (int i = 0; i < list.size(); ++i) {
        if(list.at(i) < finder){
            index = i;
//            vector<int> numbers;
//            numbers.push_back(i);
//            cout << "Test: stopped at index: " << i << "(" << finder << ")" << endl;
//            numbers.end();
//            for (auto j = numbers.rbegin(); j != numbers.rend(); ++j) {
        }
    }
    return index;
}


void stop(vector<string> list, string finder){
    int index = testStop(list,finder);
    for (int i = (-5 + index); i < index; ++i) {
        cout << "Test: stopped at index: " << i << "(" << finder << ")" << endl;
    }

}