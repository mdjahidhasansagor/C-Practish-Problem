#include <bits/stdc++.h>
using namespace std;
int main(){
    float a,b;
    cin >> a >> b;
    int floor = a / b;
    float ci = ceil(a / b);
    float roun = round(a / b);
    cout << "floor " << a << " / " << b << " = " << floor << endl
         << "ceil " << a << " / " << b << " = " << ci << endl
         << "round " << a << " / " << b << " = " << roun << endl;
}