#include<iostream>
#include<string>
using namespace std;
int main () {
int x[] = {4,5,6};
int *head = x;
for ( int i = 0; i < 3; i++){
  head = x + i ;
    cout << *head << endl;
}
return 0;
}