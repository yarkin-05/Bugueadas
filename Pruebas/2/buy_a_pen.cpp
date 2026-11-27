#include <iostream>
#include <cmath>
using namespace std;
 
int main() {
    int t;
    cin >> t;
    for(int i = 0; i< t; i++){
        long long percent, price, money;
        cin >> price >> percent >> money;
        price = price * (100 + percent);
        money *= 100;
        cout << money / price << endl;
    }
    return 0;
}