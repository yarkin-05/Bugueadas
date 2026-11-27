#include <iostream>
#include <map>
using namespace std;

int main(){
  cin.tie(0)->sync_with_stdio(0); // util para entradas gigantescas
  int N = 0; // numero total
  cin>>N;
  int res = 0, aux = 0;
  
 for(int i = 5; i>0 ; i--){

  aux = N%i; // lo que resta
  res += N/i; // cantidad de pasos que dio
  N = aux;

  if ( N == 0) break;

 }

 cout<<res<<endl;


}
