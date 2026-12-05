#include <iostream>
#include <vector>

using namespace std;

int main(){

    //input
    int n;
    cin >> n;
    vector<int> arr(n-1);
    for(int i = 0; i< n-1; i++){
        cin >> arr[i];
    }
    int a,b;
    cin >> a >>b;

    //logic
    int sum =0;
    while(a!=b){
        sum =arr[a-1] +sum;
        a=a+1;
    }

    //output
    cout <<sum;
    return 0;

}
