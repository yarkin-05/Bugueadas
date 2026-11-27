#include <iostream>
#include <map>
#include <string>
using namespace std;

int main()
{

  int N = 0;
   cin >> N;
  string entrada; // leer las entradas
  map<string, int> usernames;

  for (int i = 0; i < N; i++)
  {
    cin >> entrada;
    if (usernames[entrada] == 0)
    {
      // no estaba el mapa
      usernames[entrada]++;
      cout << "OK" << endl;
    }
    else
    {
      // ya estaba el mapa
      //cout << entrada << usernames[entrada] << endl;
      string aux = entrada + to_string(usernames[entrada]); // concatenar el numero al final
      usernames.insert({aux, 0});
      //cout << "aux: " << aux << endl;
      cout << entrada << usernames[entrada] << endl;

      usernames[entrada]++; // le subes el numerito

    }
  }
  return 0;
}