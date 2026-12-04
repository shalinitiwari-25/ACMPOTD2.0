#include <iostream>
#include <vector>
#include <cmath>

using namespace std;

int main(){

    //input
    int n;
    cin >> n;
    
    vector<int> arr(n);
    for(int i = 0; i<n; i++){
        cin >> arr[i];
    }

    //logic
    int ans = abs(arr[0] - arr[n-1]);
    int a = 1;
    int b = n;
    for(int i =0; i<n-1; i++){
        int car = abs(arr[i] - arr[i+1]);
        if(car<=ans){
            a = i+1;
            b = i+2;
            ans = car;
        }
        
    }
    
    //output
    cout << a <<" "<< b;
    return 0;

}