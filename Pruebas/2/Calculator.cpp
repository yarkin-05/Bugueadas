#include <iostream>
#include <string>
using namespace std;



int main(){
  string input = "";
  cin>>input;
  string number1 = "", number2 = "";
  char oper;
  int num1 = 0, num2 = 0;
  bool op = false; // para ver cuando sale el op

  for(int i = 0; i<input.length() ; i++)
  {
    //cout<<"flag: "<<op<<endl<<"i: "<<i<<endl;

    if(input[i] == '+' || input[i] == '-' || input[i] == '/' || input[i] == '*'){
      oper = input[i]; // operator
      op = true;
      //cout<<"oper: "<<oper<<endl;
      continue;
    }

    if(op == false){
      // primera parte
      number1 += input[i];
    }
    else if(op){
      // primera parte
      number2 += input[i];
    }
    
  }

  num1 = stoi(number1);
  num2 = stoi(number2);

  if(oper == '+') cout<<num1+num2<<endl;
  else if(oper == '*') cout<<num1*num2<<endl;
  else if(oper == '-') cout<<num1 - num2 <<endl;
  else cout<<num1/num2<<endl;

}