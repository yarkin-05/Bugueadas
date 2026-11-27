#include <iostream>
#include <string>
using namespace std;

int main()
{
  int N = 0; // number of test cases
  cin>>N;
  string S, T;



  for (int n = 0; n < N; n++)
  {
    cin >> S >> T;
    int sizeS = S.length(), sizeT = T.length();
    if (sizeS == sizeT)
    {
      for (int i = 0; i < sizeS; i++)
      {
        cout << S[i] << T[i];
      }
    }
    else if( sizeS > sizeT){
      for (int i = 0; i < sizeS; i++)
      {

        cout << S[i] ;
        if( i < sizeT) cout<<T[i];
      }
    }
    else{
      for (int i = 0; i < sizeT; i++)
      {

        // mallll
        if( i < sizeS){
          cout<<S[i];
        }
        cout<<T[i];
      }
    }
    cout<<endl;
  }
}