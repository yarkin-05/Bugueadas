#include <iostream>
using namespace std;

int main(){

  int testcases = 0;
  cin>>testcases;
  int n = 0, k = 0, aux = 0;


  for(int i = 0; i<testcases ; i++){
    cin>>n>>k; // have n candies, k students
    aux = n%k;

    if(aux == 0) cout<<0<<endl; // no es necesario mas

    // aux = numero de niños que si tuvieron
    else cout<<k-aux<<endl; // numero de niños que si tuvieron

  }



}