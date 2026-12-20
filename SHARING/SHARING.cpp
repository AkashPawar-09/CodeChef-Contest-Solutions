#include <bits/stdc++.h>
using namespace std;

int main() {
    int a ;
    cin >> a ;
    int b ;
    cin >> b ;
    int c = a + b ;
    if(c%2 == 0) {
        cout<<(a-b)/2;
    }
    else{
        cout<<-1 ;
    }
    
}
