#include <iostream>
#include <set>
#include <map>
#include <string>
using namespace std;

int main(){

  int N = 0; // numero de palabras
  cin>>N;
  string tree = "", leaves = "";
  set<pair<string,string>> d;

  for(int i = 0; i<N ; i++){
    cin >> tree >> leaves; // lee las palabras
    d.insert({tree, leaves});
  }

  cout<<d.size()<<endl;
}