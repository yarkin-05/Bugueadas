#include <iostream>
#include <map>
using namespace std;


int main(){
  int N = 0; // numero de cajas
  cin >> N; // lee el numero de cajas

  map <long long,int> cajas; // mapa de cajas
  int caja = 0; // caja actual
  int max = -1000;

  for(int i = 0; i < N; i++){
    cin >> caja;
    cajas[caja]++;
    max = (max < cajas[caja])? cajas[caja] : max;
  }

  cout<<max<<endl;

}