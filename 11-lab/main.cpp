#include <iostream>
#include "extra.h"
#include <iomanip>
#include <ctime>
#include <cstdlib>

using namespace std;


int main() {
    srand(time(0));
    // all declare
        Drone N;
        int battery, homeX, homeY, homeZ, currentX, currentY, currentZ;
        string directions;
        int spaces;
        int time;

        bool smart = true;

    cout << "Hello welcome, before we start answer a few question" << endl;
    cout << '\n' << setw(50) << setfill('-') << '\n';

    cout << "What is your drones battery life" << endl;
    cin >> battery;
    N.battery(battery);



    cout << '\n' << setw(50) << setfill('-') << '\n';

    cout << "enter your HOME location X, Y and Z" << endl;
//    for (int i = 0; i < 3; ++i) {
//        cin >> input1;
//        loc->at(i)=input1;
//    }
//
    cin >> homeX;
    cin >> homeY;
    cin >> homeZ;

    N.homeLocation(homeX, homeY, homeZ);

    cout << '\n' << setw(50) << setfill('-') << '\n';

    cout << "Now enter your DRONES current location X, Y and Z" << endl;
    cin >> currentX;
    cin >> currentY;
    cin >> currentZ;

    N.currentLocation(currentX, currentY, currentZ);

    cout << '\n' << setw(50) << setfill('-') << '\n';


    cout << "Time to move the drone" << endl;
    cout << "In order to move the drone, enter the direction then the number of spaces" << '\n';
    cout << '\t' << "Enter HOME to go home" << endl;


    // you have to be careful when entering a value
    //enter values with no caps or spaces
    /*           KEY
            north or forward
            south or downward
            east or right
            west or left
            up and down

            QUIT
            HOME
     */
    while(true){
        cin >> directions;
        if(directions == "QUIT"){
            cout << "good bye :(" << endl;
            break;
        }
        if(directions == "HOME"){
            N.goHome();
            break;
        }
        cin >> spaces;

        N.movement(directions, spaces);
        cout << "enter new inputs, else enter QUIT" << endl;

    }




//    for (int i = 0; i < 3; ++i) { int num;
//        cin >> num;
//        N.homePosition.push_back(num);
//    }







    return 0;
}
