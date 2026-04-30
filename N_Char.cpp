#include <bits/stdc++.h>
using namespace std;
int main(){
    char x;
    cin >> x;
    if(x >= 'a' && x<= 'z'){
        x -= 32;
        cout << x;
    }
    else{
        x += 32;
        cout << x;
    }
}