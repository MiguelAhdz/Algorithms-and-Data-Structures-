#include <iostream>
#include <iomanip>
using namespace std;

int main() {

    // my number for area of trapezoid
    float numSideA;
    float numSideB;
    float numHeight;
    float areaOfTrap;

    cout << "User please enter height of trapezoid: " << endl;
    cin >> numHeight;

    cout << "User please enter SideA of trapezoid: " << endl;
    cin >> numSideA;

    cout << "User please enter SideB of trapezoid: " << endl;
    cin >> numSideB;

    areaOfTrap = numHeight * (numSideA + numSideB) / 2;

    cout << "Area of your trapezoid is: " << fixed << setprecision(1) << areaOfTrap << endl;

    return 0;
}
