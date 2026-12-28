#include<iostream>
#include<string>
using namespace std;
int main (){
    int x ;
cout << " type a number";
cin >> x;
if ( x == 1){
    cout << "wow";
}
else if ( x == 2){
    cout << "amazing";
}
    switch (x){
        case 3:
        cout << "cool";
        break;
        case 4:
        cout << "not cool";
        break;
        case 10:
    cout << "interesting";   
 break;
    default:
cout <<"yes"<< endl;
break;   
}
    return 0;
}