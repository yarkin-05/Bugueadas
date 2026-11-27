#include <iostream>
#include <cmath>
#include <string.h>
using namespace std;
 
int main()
{
  cin.tie(0)->sync_with_stdio(0); // util para entradas gigantescas
  
  int N = 0; // numero de palabras
  cin >> N;
  string palabra; 
  int cont, middle; 

  for(int i = 0; i < N; i++)
  {
    cin >> palabra; // lee las palabras
    cont = palabra.size();
    if( cont > 10){
      middle = cont - 2; 
      cout<<palabra[0]<<middle<<palabra[cont-1]<<endl;
    }else{
      cout<<palabra<<endl;
    }
  }

  return 0;
}