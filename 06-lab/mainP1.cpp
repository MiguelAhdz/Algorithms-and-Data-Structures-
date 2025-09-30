#include <iostream>
#include <iomanip>
#include <vector>
#include <sstream>

using namespace std;


int main() {
    int p;
    int num;
    int min = INT_MAX;
    int max = 0;
    double sum = 0;
    double mean;
    double range;
    cout << "Enter how many number you will provide " << endl;
    cin >> p;
    cout << "Enter your numbers" << endl;
    // have to press enter after each number, cant put it all number in one line
    for (int o = 0; o < p; o++){
        cin >> num;
        //cout << num << " ";
        if (num<min){
           min = num;
        }
        if (num>max){
            max = num;
        }
        sum= sum + num;

    }
    range = max - min;
    mean = sum / p;

    cout << "min: "<< min << '\n';
    cout << "max: "<< fixed << setprecision(2)<< max << '\n';
    cout << "mean: "<< mean << '\n';
    cout << "range: "<< fixed << setprecision(0)<< range << '\n';
    return 0;
}
