#include <bits/stdc++.h>
using namespace std;

int main() {
	int a ;
	int b ;
	cin >> a ;
	cin >> b ;
	if ((a ^ 1) == (a + 1)){
	    cout << "Yes"<< endl;
	}
	else if (abs(b-a) != 0){
	    cout << "Yes" << endl;  
	} 
	else {
	    cout << "No" << endl;
	}
}
