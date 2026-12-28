#include<iostream>
#include<string>
using namespace std;
int main() {
int x[] = {1,2,3,4,5,6,7,8,9,0};
for( int i = 0; i < sizeof(x)/sizeof(x[0]); i++){
    cout << x[i] << endl;
}
    return 0;
}