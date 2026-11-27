#include <iostream>
using namespace std;

int main(){
  
  cin.tie(0)->sync_with_stdio(0); // util para entradas gigantescas
  string uno  = "", dos = ""; // entradas de palabras
  int res = 0;
  cin >> uno >> dos; // lee las palabras

  for(int i = 0; i<uno.size() && res == 0; i++){

    if(uno[i] < 'a'){
      uno[i] += 32; // convierte a minuscula
    }
    if(dos[i] < 'a'){
      dos[i] += 32; // convierte a minuscula
    }

    if(uno[i] > dos[i]) res=1; // palabra uno es mayor
    else if(uno[i] < dos[i]) res=-1; // palabra dos es mayor

  }

  cout<<res<<endl;

}