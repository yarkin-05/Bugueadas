#include <iostream>
using namespace std;

int main(){

  int limak = 0, bob = 0, cont = 0; // entradas de limak y bob
  cin >> limak >> bob; // limak weight is smaller or equal

  // limak tripled, bob doubled

  // 4 * 3 * 3 = 36
  // 7 * 2 * 2 = 28

  while( limak <= bob){
    limak *= 3;
    bob *= 2;
    cont++;
  }

  cout<<cont<<endl;
  
}