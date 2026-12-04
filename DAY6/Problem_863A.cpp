#include <iostream>
#include <string>

using namespace std;

int main(){

    //input
    string n;
    cin >> n;
    
    //logic
    while (n.size() > 1 && n.back() == '0') {
        n.pop_back();
    }

    bool isPalindrome = true;
    for (string::size_type i = 0; i < n.size() / 2; ++i){
        if (n[i] != n[n.size() - 1 - i]){
            isPalindrome = false;
            break;
        }
    }

    //output
    cout << (isPalindrome ? "YES\n" : "NO\n");
    return 0;
    
}