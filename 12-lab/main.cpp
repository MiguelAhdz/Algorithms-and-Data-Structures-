#include <iostream>
#include <vector>
#include <ctime>
#include <cstdlib>
#include "class-functions.h"

using namespace std;

int main() {  srand(time(nullptr));


    Point a(5, 6);
    Point b(-2, 3);
    Point c;


    a.print();

    c.print();

    cout << '\n';

    cout << a.distanceTo(b) << endl;


    vector<Point> list;


    for (int i = 0; i < 5; ++i) {
       Point n(rand()%10, rand()%10);
        list.push_back(n);
    }

    listP(list);

    cout << '\n';

    graph(list);

    return 0;
}
