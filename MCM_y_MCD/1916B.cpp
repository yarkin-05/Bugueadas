/*
  Two Divisors
  https://codeforces.com/problemset/problem/1916/B
*/


#include <iostream>
using namespace std;


long long gcd(unsigned long long a, unsigned long long b){

  if (b == 0) return a;
  if(b == 1) return 1;
  return gcd(b,a % b);
  
}

int main(){

  int test_cases = 0;
  cin>>test_cases;
  unsigned long long a = 0, b = 0;

  for (int i = 0; i<test_cases ; ++i){

    cin>>a>>b;

    long long gcd_ = gcd(b,a);
    //cout<<"mcd: "<<gcd_<<endl;
    //cout<<"lcm: "<<(b/gcd_)*a<<endl;
    unsigned long long lcm = (b/gcd_)*a;



    if(lcm == b) cout<<(b/a)*lcm<<endl;
    else
      cout<<lcm<<endl;
    
    
  
  }
  
  return 0;
}