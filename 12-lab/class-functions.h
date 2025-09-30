//
// Created by sauce on 11/18/2022.
//

#ifndef LAB_12_CLASS_FUNCTIONS_H
#define LAB_12_CLASS_FUNCTIONS_H

#endif //LAB_12_CLASS_FUNCTIONS_H

#include <iostream>
#include <vector>
#include <cmath>

using namespace std;


class Point{
public:
    double numX;
    double numY;

    Point(int one = 0, int two = 0){
        numX = one;
        numY = two;
    }

    void print() const{
        cout << "(" <<numX << ", " << numY << ")";
    }

    double distanceTo(Point point){
        double value = sqrt(pow(numX - point.numX, 2) + pow(numY - point.numY, 2));
        return value;
    }
};


// functions
void listP(vector<Point> fun){
    cout << "[ ";
    for (int i = 0; i < fun.size(); ++i) {
        fun.at(i).print();
    }
    cout << " ]";

}

void graph(vector<Point> list){
    char hut[10][10];


    for (int i = 0; i < 10; ++i) {
        for (int j = 0; j < 10; ++j) {
            hut[i][j] = '.';
        }
    }

    for (int i = 0; i < list.size(); ++i) {
        int x = list.at(i).numX;
        int y = list.at(i).numY;
        hut[y][x] = 'X';
    }


    for (int i = 0; i < 10; ++i) {
        for (int j = 0; j < 10; j++) {
            cout << hut[i][j];
        }
        cout << endl;
    }

}
