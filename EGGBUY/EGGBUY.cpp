#include <bits/stdc++.h>
using namespace std;

int main() {
    int x ;
    cin >> x ;
    int y ;
    cin >> y ;
    int z ;
    cin >> z ;
    
    int x_value = x * 12 ;
    int y_value = y * 12 + z ;
    
    if (x_value < y_value){
        cout << x_value << endl ;
    }
    else{
        cout << y_value << endl ;
    }
    return 0 ;
}
