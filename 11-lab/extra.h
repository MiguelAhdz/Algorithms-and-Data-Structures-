//
// Created by sauce on 11/9/2022.
//

#ifndef LAB_11_EXTRA_H
#define LAB_11_EXTRA_H

#endif //LAB_11_EXTRA_H

#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>

using namespace std;


class Drone{
private:
    int batteryLevel, Hx, Hy, Hz, Cx, Cy, Cz;
    string direc;

    vector<int> Home [3];
public:
    void battery(int B){
        batteryLevel = B;
        cout << "Battery level is: " << batteryLevel << "%" << endl;
    }
    void homeLocation(int x, int y, int z){
        Hx = x;
        Hy = y;
        Hz = z;
        cout << "Home location is (" << Hx << ", " << Hy << ", " << Hz << ")" << endl;

    }
    void currentLocation(int x, int y, int z){
        Cx = x;
        Cy = y;
        Cz = z;
        cout << "current location is (" << Cx << ", " << Cy << ", " << Cz << ")" << endl;

    }
    void land(){
        while(Cz >= 0){
            Cz--;
            if (Cz == 0) {
                cout << "Land function is executed" << endl;
            }
        }
    }
    void goHome(){
    if(Hx > Cx){
        while(Hx > Cx){ Cx++;}
    }
    if(Hx < Cx){
        while(Hx < Cx){ Cx--;}
    }
    if(Hy > Cy){
        while(Hy > Cy){ Cy++;}
    }
    if(Hy < Cy){
        while(Hy < Cy){ Cy--;}
    }
    if(Hz < Cz){
        while(Hz < Cz){ Cz--;}
    }
    if(Hx == Cx && Hy == Cy && Hz == Cz){
        batteryLevel -= rand() % 25;
        cout << "The bird has HANDED!!" << endl;
        battery(batteryLevel);
    }

    }
    void movement(string one, int two){
        srand(time(0));

        if(batteryLevel <= 0){
            cout << "Battery level is ZERO!!" <<endl;
        }
        if (batteryLevel > 0) {
            if (batteryLevel <= 50) {
                cout << "Battery level is less than 50%" << endl;
            }
            if (batteryLevel <= 25) {
                cout << "Battery level is less than 25%" << endl;
                land();
            }
            if (batteryLevel <= 10) {
                cout << "Battery level is less than 10%" << endl;
            }
            if (one == "forward" || one == "north") {
                Cy += two;
                batteryLevel -= rand() % 10 + 1;
            }
            if (one == "backward" || one == "south") {
                Cy -= two;
                batteryLevel -= rand() % 10 + 1;
            }
            if (one == "right" || one == "east") {
                Cx += two;
                batteryLevel -= rand() % 10 + 1;
            }
            if (one == "left" || one == "west") {
                Cx -= two;
                batteryLevel -= rand() % 10 + 1;
            }
            if (one == "up") {
                Cz += two;
                batteryLevel -= rand() % 10 + 1;
            }
            if (one == "down") {
                if (Cz > 0) {
                    Cz -= two;
                    batteryLevel -= rand() % 10 + 1;
                }
                if (Cz <= 0) {
                    cout << "can't go any lower, drone has reached the ground." << endl;
                }
            }
        }
        currentLocation(Cx,Cy, Cz);
        battery(batteryLevel);

    }



};


