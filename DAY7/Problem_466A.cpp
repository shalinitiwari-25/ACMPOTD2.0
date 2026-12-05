#include <iostream>
#include <vector>
#include <cmath>

using namespace std;

int main(){

    //input
    int n,m,a,b;
    cin >>n>>m>>a>>b;

    //logic
    int car = n*a;
    int sum = 0;
    while(n!=0){
        n=n-m;
        if(n<0){
            n=n+m;
            sum = sum +min(n*a, b);
            n=0;
        }
        else{
            sum = sum+b;
        }
    }

    //ouput
    if(car<sum){
        sum=car;
    }
    cout<<sum;
    return 0;

}