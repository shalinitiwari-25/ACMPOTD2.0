#include <iostream>
#include <string>

using namespace std;

int main (){
    
    //input
    string n;
    cin >> n;

    //logic
    string temp;
    temp = to_string((n[0] - '0') + 1);
    int i = 1;
    while(n[i]){
        temp += '0';
        i += 1; 
    }

    //output
    cout << stoll(temp) - stoll(n);
    return 0;

}