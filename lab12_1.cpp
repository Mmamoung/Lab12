#include<iostream>
#include<ctime>
using namespace std;

long long fibonacci(int);

int main(){
    clock_t start = clock();
    cout << "Result: " << fibonacci(50) << "\n";
    clock_t end = clock();
    double elapsed = double(end - start)/CLOCKS_PER_SEC;
    cout << "Elapsed Time: " << elapsed << " seconds.";
    return 0;
}

long long fibonacci(int x){
    long long fib;
    if( x == 0 ){
        fib = 0;
    }else if( x == 1 ){
        fib = 1;
    }else if(x > 1){
        fib = fibonacci(x-1) + fibonacci(x-2);
    }
    return fib;
}
