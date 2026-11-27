#include <iostream>

using namespace std;


int main(){
  int N = 0, M = 0, num = 0;
  cin>>N>>M;
  
  long long A[N][M];
  

  for(int i = 0; i<N ; i++){
    for(int j = 0; j<M ; j++){
      cin>>A[i][j];
    }
  }

  for(int i = 0; i<N ; i++){
    for(int j = M-1; j>-1 ; j--){
      cout<<A[i][j]<<" ";
    }
    cout<<endl;
  }
}

