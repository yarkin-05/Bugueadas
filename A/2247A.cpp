#include <iostream>
using namespace std;

int main(){

  int T = 0; // number of test cases, 1 <= T <= 200
  int N = 0; // length of array, 1 <= N <= 100
  cin >> T;
  int sumador = 0; // elementos del array
  int a = 0; // elemento del array


  // T * N == 100 * 200 = 20000 operaciones max
  for(int i = 0; i < T; i++){
    
    cin >> N; // array of lenght N
    if( N%2 != 0) {
      for(int j = 0; j < N ; j++){
        cin >> a; // lee el arreglo de N elementos
      }
      cout << "NO" <<endl; // no se puede 0

    }else{

      for( int j = 0; j < N ; j++){
        cin >> a; // lee el arreglo de N elementos
        sumador += a; // suma los elementos del arreglo
      }
      cout << (sumador % 4 == 0 ? "YES" : "NO") << endl; // si es par, si no es impar
      sumador = 0; // reinicia la suma para el siguiente caso
      a = 0; // reinicia el elemento para el siguiente caso
  
    }
  }

}