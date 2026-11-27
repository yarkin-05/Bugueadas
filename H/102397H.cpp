#define MOD 1000000007
#include <iostream>
#include <map>
using namespace std;

long long A[100000] = {0}; // arreglo de resultados de potencias

// recursivo con memoization
long long pow(int exp){
  //cout<<"exp: "<<exp<<endl;
  if (exp == 0) return 1;
  if (A[exp] > 0) {
    return A[exp];
  }

  A[exp] = (2 * pow(exp - 1)) % MOD;
  return A[exp];
}


int main(){
  int N = 0; // numero de cajas
  cin >> N; // lee el numero de cajas
  long long res = 0;

  map <int,int> cajas; // mapa de cajas
  int caja = 0; // caja actual

  for(int i = 0; i < N; i++){
    cin >> caja;
    cajas[caja]++;  
    //cout<<"caja: "<<caja<<" cantidad: "<<cajas[caja]<<endl;
    if(cajas[caja] > 1) res += pow(cajas[caja]-1) % MOD;
    else{
      res++;
      //cout<<"lol"<<endl;
    }
    //cout<<"caja: "<<caja<<" cantidad: "<<cajas[caja]<<endl;
  }

  cout<<res % MOD<<endl;

}

/*
 
3 3 3 3

3

3 3
3

3 3 3 
3 3
3

3 3 3 3
3 3 3
3 3
3


*/