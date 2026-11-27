#include <iostream>
using namespace std;

int main(){
  int N = 0; // number of test cases
  cin>>N;

  int number = 0;
  
  for(int i = 0; i<N ; i++){

    cin>>number;

    if((number % 2) == 0) cout<<number+2<<endl;
    else cout<<++number<<endl;

  }


}