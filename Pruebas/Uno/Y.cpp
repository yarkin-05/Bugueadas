#include <iostream>
using namespace std;


int main(){
  long long num;
  long long mult = 1;
  for(int i=0; i<4; i++){
    cin >> num;
    mult *= num;
    mult = mult%100;
  }

  

  if(mult < 10) cout<<'0'<<mult<<endl;
  else cout<<mult<<endl;
}
