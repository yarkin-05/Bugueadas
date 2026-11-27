#include <iostream>
#include <math.h>
using namespace std;

int main(){

  int testcases = 0;
  cin>>testcases;
  int a = 0, b = 0; 

  for(int i = 0; i<testcases ; i++){
    cin>>a>>b;
    
    if(abs(a-b)<4 || abs(b-a)<4) cout<<1<<endl;
    else if((a%2) == 0 && (b%2) == 0 || (a%2) != 0 && (b%2) != 0) cout<<abs(a-b)/2<<endl;
    else {
      if(a < b){
        // a es menor que b
        if(b%2 == 0){
          // b es par
          cout<<abs(a-b)/2<<endl;
        }else{
          // b es impar
          cout<<(abs(a-(b+1)))/2<<endl;
        }

      }else{
        // a es mayor que b
        if(a%2 == 0){
          // a es par
          cout<<abs(b-a)/2<<endl;
        }else{
          // a es impar
          cout<<(abs(b-(a+1)))/2<<endl;
        }

      }
    }
    }


    
    /**
     * 
     * 4 1 = 3
     * 1 4 = 3
     * 
     * 
     */

    
    /**
     *  
     *  // los dos son impares
     *   abs(9 - 3) = 6/2 = 3
     *   abs(3 - 9) = 6/2 = 3
     * 
     * 
     *  // los dos son pares
     *  
     *  abs(2-16) = 14/2 = 7
     *  abs(16-2) = 14/2 = 7
     * 
     * // los desiguales
     *  abs(9-2) = 7
     *  
     * 3 9
     * 2 9 
     * 4 9
     * 
     * 
     *  2 9
     *  abs(2-9) = 7/2 = 3
     *  1 10
     *  abs(1-10) = 9/2 = 4 
     * 
     *  9 2
     * abs(9-2) = 7/2 = 3
     *  10 1
     * abs(10-1) = 9/2 = 4
     * 
     * 
     * 
     */


  

}