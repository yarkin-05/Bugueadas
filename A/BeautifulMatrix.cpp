#include <iostream>
#include <cmath>
using namespace std;
 
int main()
{
  cin.tie(0)->sync_with_stdio(0); // util para entradas gigantescas
  int matriz[5][5] = {}; // matriz de 25 elementos
  int X = 2, Y = 2; // accede al 12
  int x = 0,y = 0; // contadores de columnas y filas
  int res = 0;
 
  for(int i = 0; i < 5; i++)
  {
    for(int j = 0; j < 5; j++){
      cin>>matriz[i][j]; // lee el arreglo de 25 elementos
      if(matriz[i][j] == 1) {
           
        res += abs(X - x) + abs(Y - y); // calcula la distancia 
      }
      y++;
    }
    y = 0;
    x++;
  }

  cout << res << endl;
  return 0;
}