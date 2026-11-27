#include <iostream>
using namespace std;

int main(){
  int N = 0;
  cin >> N; // numero de elementos

  int A[N]; // arreglo de N elementos
  for(int i = 0; i<N; i++){
    cin >> A[i]; // lee el arreglo de N elementos
  }

  int target = 0;
  cin >> target; // elemento a buscar
  bool flag = false;

  for(int i = 0; i<N && flag; i++){
    cout<<"A["<<i<<"]: "<<A[i]<<endl;
    /*if(A[i] == target){
      cout<<i<<endl; // imprime el indice del elemento
      flag = false;
      break;
    }
      */
  }
  
  //if(!flag) cout<<-1<<endl; // si no se encontro el elemento


}