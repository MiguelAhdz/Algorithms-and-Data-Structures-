//
// Created by sauce on 11/3/2022.
//

#ifndef LAB_10_FUNCTIONS_H
#define LAB_10_FUNCTIONS_H

#endif //LAB_10_FUNCTIONS_H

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



void stop(vector<string> list, string finder){int index;
    for (int i = 0; i < list.size(); ++i) {
        if(list.at(i) < finder){
            index = i;
        }
    }
    cout << "Test: stopped at index: " << index + 1  << "(" << list.at(index +1) << ")" << endl;

}

void testStop(vector<string> list, string finder){ int index;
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
    int value = index + 3;
//    for (int i = index; i > list.at(index - 2); --i) {
//        cout << "Test: stopped at index: " << i << "(" << finder << ")" << endl;
//        cout << list.at(i) << endl;
//    }
    cout << finder << " isn't a word! Did you mean one of the following?" << endl;
    while(index < value){
        cout << '\t' << list.at(index) << endl;
        index++;
    }
}

void newWord(vector<string> list, string word){
//    string word
    bool L;
    int value;
//    cout << "user enter you new word: ";
    cin >> word;
    for (int i = 0; i <list.size(); ++i) {
            if(list.at(i) != word){
                L = true;
            }
            if(list.at(i) == word){ L = false;}
    }

    for (int i = 0; i < list.size(); ++i) {
        if (list.at(i)< word){
            value = i;
        }
    }

    list.insert(list.begin() + value + 1, word);


    if (L == true) {
        cout << word << " has been added to the dictionary between " << list.at(value) << " and "
             << list.at(value +2) << endl;
    }
    if (L == false){
        cout << word << " is already a word!" << endl;

    }


}
