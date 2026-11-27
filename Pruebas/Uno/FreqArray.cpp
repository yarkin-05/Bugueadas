#include <iostream>
#include <vector>
using namespace std;


int main(){
  int N = 0, M = 0;
  cin>>N>>M; // N = valores, M= maximo, 

  vector<int> arr(M);

  for(int i = 0; i<N ; i++){
    int num;
    cin>>num;
    arr[num-1]++;
  }

  for(int j=0; j<arr.size(); j++){
    cout<<arr[j]<<endl;
  }

}

