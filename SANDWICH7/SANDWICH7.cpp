#include <bits/stdc++.h>
using namespace std;

int main() {
    int b ;
    cin >> b;
	int h ;
	cin >> h ;
	int c ;
	cin >> c ;
	
	int sand = h+c ;
	int div = b /2 ;
	
	if(div < sand) {
	    cout << div ;
	}
	else{
	    cout<< sand ;
	}
}
