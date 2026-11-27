#include <iostream>
using namespace std;
 
int main()
{
  cin.tie(0)->sync_with_stdio(0); // util para entradas gigantescas
  int n;  // number of problems in the contest
  cin >> n;                        
  int arr[3] = {};               // lugar donde se deciden
 
  int salida = 0; 
  for (int i = 0; i < n; i++)
  {
    int sum = 0;
    for (int j = 0; j < 3; j++)
    {
      cin>>arr[j];
      sum += arr[j];
    }
    if (sum > 1) salida ++;
  }
 
  cout<<salida<<endl;
  return 0;
}