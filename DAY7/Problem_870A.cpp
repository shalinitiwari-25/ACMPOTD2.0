#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main(){

    //input
    int n,m;
    cin >> n >>m;
    vector<string> arr(n);
    vector<string> ans(m);
    for(int i=0; i<n;i++){
        cin>>arr[i];
    }
    for(int i=0;i<m;i++){
        cin>>ans[i];
    }

    //logic
    int sum=stoi(arr[0]+ans[0]);
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            
            if(stoi(arr[i]+ ans[j]) <sum){
                sum=stoi(arr[i]+ ans[j]);
            }
            if(stoi(ans[j]+ arr[i]) <sum){
                sum=stoi(ans[j]+ arr[i]);
            }
            if(stoi(arr[i]) == stoi(ans[j])){
                if(stoi(arr[i]) <sum){
                    sum =stoi(arr[i]);
                }
            }
      
        }
    }

    //output
    cout<<sum;
    return 0;
}