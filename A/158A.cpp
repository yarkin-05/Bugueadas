#include <iostream>
using namespace std;

int main() {
  int n, k;
  cin >> n >> k; // lee el numero de elementos y el valor de k
  int respuesta = 0, aux = 0, delimitador = -1000, contador = 0; // contador de elementos que cumplen la condicion
  bool flag = true;

  for( int i = 0; i<n && flag; i++){
    cin >> aux; // lee el elemento del arreglo

    //cout<<"aux: "<<aux<<endl;

    if ( aux == 0 ) {
      // se asume que los 0 no cuentan
      flag = false; 
      continue;
    }
    if (aux < delimitador) {
      flag = false;
      continue;
    }
    if( (i+1) == k) {
      
      delimitador = aux; 
      //cout<<delimitador<<endl;
    }
  
    contador++;
  } 

  cout<<contador<<endl;

}