#include<iostream>
#include<string>
using namespace std;
int main(){ 
int x = 10;
do { 
    int y;
    cout << " type a number to add to x:";
    cin >> y;
    x += y;
    cout << " x is:"<< x << endl;
} while (x < 10 );
return 0 ;
}