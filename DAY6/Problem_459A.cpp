#include <iostream>

using namespace std;

int main(){

    //input
    int x1,y1,x2,y2;
    cin >> x1 >> y1 >> x2 >> y2;
    
    //logic
    int x3,y3, x4,y4;
    if(x1 == x2 && y1 !=y2){
        x3 = x1 + (y2-y1);
        x4 = x1 + (y2-y1);
        y3 = y1;
        y4 = y2;
        cout << x3 << " " << y3 << " " << x4 << " " << y4;
        return 0;
    }

    if(y1==y2 && x1!=x2){
        y3 = y1 + (x2-x1);
        y4 = y1 + (x2-x1);
        x3 = x1;
        x4 = x2;
        cout << x3 << " " << y3 << " " << x4 << " " << y4;
        return 0;
    }

    if(x1!=x2 && y1!=y2){
        x3=x1;
        y3=y2;
        x4=x2;
        y4=y1;
        if(abs(y2-y1) != abs(x2-x1)){
            cout << -1;
            return 0;
        }
        cout << x3 << " " << y3 << " " << x4 << " " << y4;
        return 0; 
    }

    if(x1 == x2 && y1 == y2){
        cout << -1;
        return 0;
    }


}