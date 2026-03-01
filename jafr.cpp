#include <iostream>
#include <string>
#include <cmath>
using namespace std;

int readnum(){
int num;
cout << "pleas enter your number: " << endl;
cin >> num;
cout << "you entered number : " << num  << "\n****************************" << endl;
return num;}


void printnumberstoN(int num){

 int sum=0;

for (int i=1;i<=num;i+=2)

    {cout << i << endl;
sum=i+sum;} cout << sum << endl;}




int main(){
    int num=readnum();

printnumberstoN(num); }
