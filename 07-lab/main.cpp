#include <iostream>
#include <cstdlib>
#include <ctime>
#include "functions.h"
using namespace std;



int main() {

    cout << subtract(5, 2) << endl;
    cout << subtract(-4.2, 23) << endl;

    cout << divide(10, 8) << endl;
    cout << divide(100, 20) << endl;

    cout << big(10, 2.2, 7) << endl;
    cout << big(4.9, 5, 5) << endl;
    cout << big(8, 10, 20.3) << endl;

    cout << small(6, 20, 3) << endl;
    cout << small(3.14, 1.17, 8.3) << endl;

    int n;
    cout << "Enter a number: " << endl;
    cin >> n;

    if (even(n))
    {
    	cout << n << " is even." << endl;
    }

    if (odd(n))
    {
        cout << n << " is odd." << endl;
    }

    int total1 = sumRan(8, 20);
    int total2 = sumRan(3, 13);

    cout << "There are 13 values from 8 to 20. The sum of this range is " << total1 << endl;
    cout << "There are 11 values from 3 to 13. The sum of this range is " << total2 << endl;

    cout << "4 raised to the power of 5 is " << power(4, 5) << endl;
    cout << "1 raised to the power of 365 is " << power(1, 365) << endl;

    int random1 = random(11, 99);
    int random2 = random(-5, 19);
    cout << "Here is a random value between 11 and 99:\t" << random1 << endl;
    cout << "Here is a random value between -5 and 19:\t" << random2 << endl;

    int Num;
    cout << "Enter a positive integer: "<< endl;
    cin >> Num;
    if (prime(Num))
        {cout << Num << " is prime." << endl;}
    else {cout << Num << " is non-prime." << endl;}

    countPrimes(12);
    countPrimes(22);

    return 0;
}
