#include <iostream>
#include <vector>
using namespace std;

int main(){

  int N = 0; // # of Tv sets
  int M = 0; // # of TV sets he can carry
  cin>>N>>M;

  vector <int> tvs(N);

  for(int i = 0; i<N ; i++){
    cin>>tvs[i]; // le el arreglo
  }

  sort(tvs.begin(), tvs.end());

  int res = 0;

  for(int i = 0; i<M ; i++){
    
    if(tvs[i]  > 0) continue;
    res += (-1)*(tvs[i]);
  
  }

  cout<<res<<endl;


}