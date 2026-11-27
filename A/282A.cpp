#include <iostream>
#include <cmath>
#include <string.h>
using namespace std;
 
int main()
{
  cin.tie(0)->sync_with_stdio(0); // util para entradas gigantescas
  
  int N = 0; // numero de entradas
  cin >> N;
  string palabra; 
  int X = 0; 
  

  for(int i = 0; i < N; i++)
  {
    cin >> palabra; // lee las palabras

    if( palabra[0] == '+' || palabra[2] == '+') X++;
    else{ 
      X--;
    }
  }

  cout << X << endl;

  return 0;
}