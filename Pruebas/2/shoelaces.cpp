#include <iostream>
using namespace std;

int main(){

  int testcases = 0;
  cin>>testcases;
  int a = 0, b = 0, l = 0, n = 0, res = 0;
    // a = distancia entre las columnas
    // b = distancia entre la agujetas de la misma columna
    // l = lo que debe de sobrar
    // n = numero de agujeros en una misma clumna


  for(int i = 0; i<testcases ; i++){

    cin>>a>>b>>l>>n; // lee los datos
    res = l*2; // incluye los sobrantes

    res += a+(2*(n-1)*a); // distancia entre n agujeros

    res += ((n-1) * b)*2; 

    cout<<res<<endl;

  }
  



}