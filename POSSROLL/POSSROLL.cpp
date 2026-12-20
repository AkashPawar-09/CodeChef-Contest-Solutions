#include <bits/stdc++.h>
using namespace std;

int main() {
	int n ; 
	cin >> n ;
	int b ;
	cin >> b ;
	int target ;
	cin >> target ;
	
	if(target % b == 0 && target / b <= n)
        cout << "YES";
    else
        cout << "NO";
}
