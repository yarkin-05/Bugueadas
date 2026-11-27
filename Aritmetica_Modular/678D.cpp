/*
  678D - Iterated Linear Function
  https://codeforces.com/contest/678/problem/D
*/
#define MOD 1000000007
#include <iostream>
#include <vector>
using namespace std;

unsigned long long binary_exp(unsigned long long &X, unsigned long long &N)
{

  /*
    ((x^n) - 1) / (x-1) % MOD = a b^(m-2) % MOD
  */

  long long respuesta = 1, base = X;
  unsigned long long exponente = N;
  

  while (exponente > 0)
  {
    if (exponente & 1)
      respuesta = (respuesta * base) % MOD;

   // cout<<"respuesta: "<<respuesta<<" base: "<<base<<" bits: "<<exponente<<" exponente: "<<(exponente & 1)<<endl;

    base = (base * base) % MOD;
    exponente = exponente >> 1;
  }

  return (respuesta % MOD)-1;
}

int main(){

  unsigned long long A = 0, B = 0, N = 0, X = 0;
  cin>>A>>B>>N>>X;

  // A^n(x)
  // n-1 -> 0
      //((x^n) - 1) / (x-1) % MOD = (a) b^(m-2) % m

  if(N > 1){
    unsigned long long a = binary_exp(X,N);
    unsigned long long auxX = --X, auxMod = MOD-2;
    unsigned long long b = binary_exp(auxX,auxMod);

    unsigned long long sum = (a*b) % MOD;

  }



  return 0;
}
