#include <bits/stdc++.h>
#include <string>

using namespace std; // es como el paquete -> std::cin

int main() 
{
    cin.tie(0)->sync_with_stdio(0);

    string palabra1 = "aaaA", palabra2 = "aaaa";
    int longitud = palabra1.length();
    char n_palabra1[longitud+1], n_palabra2[longitud+1];

    cin >> palabra1 >> palabra2;

    for(int i=0; i<palabra1.length(); i++)
    {
        n_palabra1[i] = tolower(palabra1[i]);
        n_palabra2[i] = tolower(palabra2[i]);
    }


    palabra1 = n_palabra1;
    palabra2 = n_palabra2;

    cout << palabra1 << palabra2 << endl;

    if(palabra1 < palabra2){
        cout << -1 << endl;
    } else if(palabra1 > palabra2){
        cout << 1 << endl;
    } else {
        cout << 0 << endl;
    }
}