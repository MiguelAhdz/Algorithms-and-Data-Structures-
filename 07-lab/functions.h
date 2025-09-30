//
// Created by sauce on 10/14/2022.
//

#ifndef LAB7_FUNCTIONS_H
#define LAB7_FUNCTIONS_H
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <random>


using namespace std;


#endif //LAB7_FUNCTIONS_H

double subtract(double num, double num2){
    double sum;
    sum = num - num2;
    return sum;
}
double divide(double num3, double num4){
    double sum1;
    sum1 = num3 - num4;
    return sum1;
}
double big(double n, double n1, double n2){
    double B;
    B=n;
    if (n1>B){B=n1;}
    if (n2>B){B=n2;}
    return B;
}
double small(double nu, double nu1, double nu2){
    double s;
    s = nu;
    if (nu1<s){s=nu1;}
    if (nu2<s){s=nu2;}
    return s;
}
bool even(int e){return (!(e & 1));}
bool odd(int ee){return ((ee & 1));}
int sumRan(int Be, int En){int sum = 0;
    while(Be<=En){
        sum += Be;
        Be++;
    }return sum;
}
int power(int x, int y){int sum=1;
    for(int i=0; i<y; i++){
        sum*=x;
    }return sum;
}
int random(int x, int y){
    mt19937 num{random_device{}()};
    uniform_int_distribution<int> range(x, y);
    int R= range(num);
    return R;
}
bool prime(int x){
    bool prime = true;
    if (x==0||x==1){prime =false;}
    for(int i=2;i<=x/2; i++){
        if(x%i==0){prime=false;break;}
    }return prime;
}
void countPrimes(int x){int sum=0;
    for (int i=1;i<=x; i++){
        if(prime(i)){ //cout << i << " ";
            sum+=1;}
    }
    cout << "there is "<< sum << " prime numbers to " << x << endl;
}