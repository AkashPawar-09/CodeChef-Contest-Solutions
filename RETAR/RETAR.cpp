#include <bits/stdc++.h>
using namespace std;

int main() {
	int X , A , Y , B , D ;
	cin >> X >> A >> Y >> B >> D ;
	
	int sum1 = X*A ;
	int sum2 = Y*B ;
	
	if ((sum1+sum2) >= D){
	    cout<<"YES" <<endl ;
	}
	else{
	    cout << "NO" << endl ;
	}
}
