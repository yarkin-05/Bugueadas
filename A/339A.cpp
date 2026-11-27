#include <iostream>
#include <map>
using namespace std;

int main(){
  cin.tie(0)->sync_with_stdio(0); // util para entradas gigantescas
  string input = ""; // entrada de palabra
  cin >> input; // lee la palabra
  map<char,int> mapa; 

  for(int i = 0; i<input.size(); i++){
    
    if(input[i] == '+') continue;
    mapa[input[i]]++; // incrementa la frecuencia del caracter
  }

  for( auto it = mapa.begin(); it != mapa.end(); it++){
    if(it != mapa.begin()) cout<<'+';

    for(int i = 0; i<it->second; i++){
      
      cout << it->first;
      if( i < it->second - 1 ) cout<<'+';

    }

  }

  return 0;
}
