/*
  Distributing Apples
  https://cses.fi/problemset/task/1716/
*/
#define MOD 1000000007
#include <iostream>
using namespace std;


unsigned long long binary_exp(unsigned long long &A, unsigned long long &B)
{

  /*
    a/b % MOD = a b^(m-2) % MOD
  */

  //cout<<"empeizo binary_exp"<<endl;
  //cout<<"A: "<<A<<" B: "<<B<<endl;

  long long respuesta = 1, base = B;
  unsigned long long exponente = MOD - 2;

  while (exponente > 0)
  {
    if (exponente & 1)
      respuesta = (respuesta * base) % MOD;

    //cout<<"respuesta: "<<respuesta<<" base: "<<base<<" bits: "<<B<<" exponente: "<<(B & 1)<<endl;

    base = (base * base) % MOD;
    exponente = exponente >> 1;
  }
  
  return ((A % MOD) * (respuesta % MOD)) % MOD;
}

unsigned long long factorial(unsigned long long &number){

  unsigned long long respuesta = 1;
  for(unsigned long long it = number; it > 1 ; --it){
    respuesta = ( (respuesta % MOD) * (it % MOD) ) % MOD;
  }

  return respuesta % MOD;
}

int main(){

  // de cuatas formas se puede dar M manzanas a N niños, o cuantas manzanas se pueden acomodar en 9 espacios

  unsigned long long N = 0, M = 0;
  cin>>N>>M;
  // N = personas , M = manzanas

  unsigned long long espacios_disponibles = N + ( M - 1);

  unsigned long long subconjuntosNum = factorial(espacios_disponibles);
  espacios_disponibles = espacios_disponibles - M;

  unsigned long long subconjuntosDen = ((factorial(espacios_disponibles)%MOD) * (factorial(M)%MOD)) % MOD;


  unsigned long long respuesta = binary_exp(subconjuntosNum, subconjuntosDen);
  
  cout<<respuesta<<endl;

}
