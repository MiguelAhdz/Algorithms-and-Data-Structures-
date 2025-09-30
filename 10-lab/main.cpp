#include <iostream>
#include "functions.h"
#include <fstream>
#include <vector>
#include <iomanip>


using namespace std;


int main() {
    vector<string> list;
    string names;
    string newNam;
    fstream inFS;
    string userIP;
    inputs IP;
    int myNum;





    inFS.open("largedictionary.txt");
    while(inFS >> names){
        list.push_back(names);
    }
    inFS.close();




    cout << "Welcome to the spell checker! Please enter a word (Enter 0 to exit at any time): " << endl;
//    cin >> userIP;

//
//    for (int i = 0; i < list.size(); ++i) {
//        if(userIP == "0"){cout << "Good bye!" << endl; break;}
//        if(userIP == list.at(i)){cout<< "The word " << list.at(i) << " is spelled correctly!" << '\n' << "Enter a new word:" << endl;}
//        else{cout<< "WHOA! " << userIP << " isn't a word! Nad human! Learn to spell!" << endl;}
//        cout << "Enter another word: ";
//    }
//
//    myNum = test(list, userIP);
//    cout << '\n' << '\n' << setw(50) <<setfill('-') <<  '\n' << '\n';
//
//    while(userIP != "0"){
//
//        if(userIP == "0"){cout << "Good bye!" << endl; break;}
//        if(list[myNum] == userIP){cout<< "The word " << userIP << " is spelled correctly!" << endl;}
//        else{cout<< "WHOA! " << userIP << " isn't a word! Nad human! Learn to spell!" << endl;}
//        cout << "Enter another word: ";
//        cin >> userIP;
//        myNum = test(list, userIP);
//
//
//    }

        //    if(userIP == "0"){cout << "Good bye!" << endl;}


    while(cin >> userIP){ myNum = test(list, userIP);

        if(userIP == "0"){cout << "Good bye!" << endl; break;}
        if(list[myNum] == userIP){cout << "The word " << userIP << " is spelled correctly!" << endl;}
        else{cout<< "WHOA! " << userIP << " isn't a word! Bad human! Learn to spell!";
            cout << '\n' << '\n' << setw(50) <<setfill('-') <<  '\n' << '\n';
            stop(list,userIP);
            cout << '\n' << '\n' << setw(50) <<setfill('-') <<  '\n' << '\n';
            testStop(list, userIP);}
            cout << '\n' << setw(50) <<setfill('-') <<  '\n';
        cout << "Enter another word: ";

    }




//    cout << '\n' << '\n' << setw(50) <<setfill('-') <<  '\n' << '\n';
//
//
//    stop(list,userIP);
//
//    cout << '\n' << '\n' << setw(50) <<setfill('-') <<  '\n' << '\n';
//
//
//    testStop(list, userIP);

    cout << "user enter you new word: ";
    while(cin >> newNam){
        if(newNam == "0"){break;}
        cout << "enter another word: ";
        newWord(list, newNam);
    }



    return 0;
}
