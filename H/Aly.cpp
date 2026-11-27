#include <bits/stdc++.h>
#include <string>
#include <map>

using namespace std;

int main()
{
  int flagstones = 0;
  cin >> flagstones;

  long long sets = 0;

  map<int, long long> colores;
  for (int i = 0; i < flagstones; i++)
  {
    int color = 0;
    cin >> color;
    colores[color]++;
  }

  for (const auto &color : colores)
  {
    sets += (pow(2, color.second) - 1)% 1000000007;
  }

  cout << sets << endl;
}