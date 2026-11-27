/*
  MaratonIME helps Pablito
  https://codeforces.com/gym/101744/problem/A
*/
#include <iostream>
using namespace std;


long long gcd(unsigned long long a, unsigned long long b){

  if (b == 0) return a;
  if(b == 1) return -1;
  return gcd(b,a % b);
  
}

int main(){

  int test_cases = 0;
  cin>>test_cases;
  unsigned long long parent_1 = 0, parent_2 = 0;

  for (int i = 0; i<test_cases ; ++i){

    cin>>parent_1>>parent_2;
    unsigned long long min = (parent_1 > parent_2)? parent_2 : parent_1;
    unsigned long long b = ((parent_1 > parent_2)? parent_1 : parent_2)%min;

    // maxima comun divisor
    long long mcd = gcd(min,b);
    if(mcd == -1) cout<<"Nao"<<endl;
    else cout<<"Sim"<<endl;

  }
  
  return 0;
}