/*
  106718 - Fruit Punch
  https://codeforces.com/gym/106718/problem/I
*/
#define MOD 122333221
#define LIMIT 1000000
#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

vector <unsigned long long> factorial(LIMIT);

unsigned long long binary_exp(unsigned long long &A, unsigned long long &B)
{

  /*
    a/b % MOD = a b^(m-2) % MOD
  */

  long long respuesta = 1, base = B;
  unsigned long long exponente = 122333221 - 2;
  

  while (exponente > 0)
  {
    if (exponente & 1)
      respuesta = (respuesta * base) % MOD;

   // cout<<"respuesta: "<<respuesta<<" base: "<<base<<" bits: "<<exponente<<" exponente: "<<(exponente & 1)<<endl;

    base = (base * base) % MOD;
    exponente = exponente >> 1;
  }

  return (A * respuesta) % MOD;
}

int main()
{

  factorial[0]=1;
  factorial[1]=1;
  for(long long it = 2; it<LIMIT ; ++it) 
  {
    factorial[it] = ((factorial[it-1]%MOD)*((it)%MOD)) % MOD;
  }

  int testcases = 0;
  cin >> testcases;

  for (int casee = 0; casee < testcases; ++casee)
  {

    unsigned long long alejandra = 0, sister = 0; // 
    cin>>alejandra>>sister;

    if(alejandra == sister) cout<<1<<endl;
    else{

      // alejandra! / (sister! * (alejandra-sister)!)
      unsigned long long fact_alejandra = factorial[alejandra];
      //cout<<"fact_alejandra: "<<fact_alejandra<<endl;

      unsigned long long fact_sister = factorial[sister];
      //cout<<"fact_sister: "<<fact_sister<<endl;

      unsigned long long fact_alejandra_sister = factorial[alejandra-sister];
      //cout<<"fact_alejandra_sister: "<<fact_alejandra_sister<<endl;

      unsigned long long denominator = (fact_sister*fact_alejandra_sister) % MOD;
      //cout<<"denominator: "<<denominator<<endl; 

      unsigned long long answer = binary_exp(fact_alejandra,denominator);
      cout<<answer<<endl;

    }
  }

  return 0;
}


