#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    bool done = false;
    int numOfGuess=0;
    int rNum;
    int userNum;
    int i = 1;
    srand(time(0));
    // for(int x = 1; x < 50; x++)
    rNum = (rand()% 50);
    cout<< rNum << endl;


    cout << "Hello player, this was pain." << '\n' << '\n' << "Time to guess the random number generated for 1 through 50" << '\n' << "Best of luck !!!" << endl;

    while (rNum == rNum){
        cout << '\n' << "Enter your guess" << endl;

        cin >> userNum;
        if (userNum == rNum) {
            cout << '\n' << '\n'<< "you got it!!!" << '\n' << "the number was: " << rNum << endl;
            numOfGuess += 1;
            if ( numOfGuess < 5) {cout <<numOfGuess<< " trys, Amazing! Or was it luck?" << endl;}
            else if (numOfGuess < 7) {cout <<numOfGuess<< " trys, Good work!" <<endl;}
            else if (numOfGuess < 9){cout <<numOfGuess << " trys, Your guesses are very good, but can you beat this score?" << '\n' << "under 5 trys" << endl; }
            else if (numOfGuess < 11) {cout <<numOfGuess << ", It's not that bad..." << endl;}
            else if (numOfGuess > 11) { cout << numOfGuess <<", Oh no! Polish your skills and try it again!" << endl; }
            break;
        }
        else {
            cout << "you don't got it, unlucky" << '\n' << "maybe next time, try again" << endl;
            if (userNum > rNum){cout << "The number is lower" << endl;}
            else if (userNum < rNum) { cout << "The number is Higher" << endl;}
            numOfGuess += 1;
        }

    }
    cout << '\n' << '\n' <<  "Thanks for playing!!!" << endl;
    cout <<  "Thanks for playing!!!" << endl;





    return 0;
}
