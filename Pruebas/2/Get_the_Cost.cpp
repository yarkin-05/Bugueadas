#include <iostream>
using namespace std;

int main(){

  int testcases = 0; // number of testcases
  cin>>testcases;

  int dollars = 0, cents = 0, n = 0;
  int D = 0, C = 0; // output

  for(int i = 0; i<testcases ; i++){

    cin>>dollars>>cents>>n;

    D = dollars*n;
    C = cents * n;

    //cout<< "dollars: "<<D<<endl<<"cents: "<<C<<endl<<endl;

    if(C > 99){
      D += C/100;
      C = C%100;
      //cout<< "dollars: "<<D<<endl<<"cents: "<<C<<endl;

    }

    cout<< D << " " << C<<endl;

  }


}