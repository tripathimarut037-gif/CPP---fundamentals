#include<iostream>
#include<string>
using namespace std;
int main() {
int a = 2;
int &b = a;
int &c = b;
c = 3;
cout << a << endl;
cout << b << endl;  
cout << c << endl;
return 0;
}