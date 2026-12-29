#include<iostream>
using namespace std;

int fibonacci(int);

int main(){
    int x;
    cin >> x;
    cout << fibonacci(x);
    return 0; 
}

int fibonacci(int x){
    int fib;
    if( x == 0 ){
        fib = 0;
    }else if( x == 1 ){
        fib = 1;
    }else if(x > 1){
        fib = fibonacci(x-1) + fibonacci(x-2);
    }
    return fib;
}
