#include <iostream>
#include <string>
using namespace std;

int main(){
  int testcases = 0;
  cin>>testcases;

  int size = 0;
  string cubes = "", name = ""; 

  for(int i = 0; i<testcases ; i++){
    cin>>size;
    cin>>cubes>>name;

    sort(cubes.begin(),cubes.end());
    sort(name.begin(),name.end());

    if(cubes.compare(name) == 0) cout<<"YES"<<endl;
    else cout<<"NO"<<endl;

  }


}