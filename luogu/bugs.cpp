#include<bits/stdc++.h>

using namespace  std;

int main (){
    int a,b,c;
    cin >> a >> b >> c;
    for (int i = 1; i<= 128; i++){
         if (i == a || i == b || i == c){
	     cout << char(i);
	 } else { 
           cout << "*";
    }
    
    if (i % 16 == 0){
        cout << endl;
         }
    }
    return 0;
}    
