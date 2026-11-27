#include <iostream>
#include <string>
using namespace std;

int main(){
  string numero;
  cin>>numero;

  long long size = numero.length();

  if(size == 1) cout<<0<<endl;
  else cout<<numero.at(size-2)<<endl;
  
}