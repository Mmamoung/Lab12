#include<iostream>
using namespace std;


int gcd(int ,int);

int main(){
    int x, y;
    cin >> x >> y;
    cout << gcd(x,y);
    return 0; 
}

int gcd(int x,int y){
    int hrm;
    if( x % y == 0){
        hrm = y;
    }else{
        hrm = gcd(y, x%y);
    }
    return hrm;
}