#include <iostream>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0); // util para entradas gigantescas
    int w;
    cin >> w;
    cout << (w > 2 && w % 2 == 0 ? "YES" : "NO") << endl; // funcion lambda
}