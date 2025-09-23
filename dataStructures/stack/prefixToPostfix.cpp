#include<iostream>
#include<vector>
#define STACKSIZE 100
using namespace std;
struct stk{
    char item[30];
    int TOP;
};
struct stk S;
void Initialize(){
    S.TOP=-1;
}
bool IsEmpty(){
    if(S.TOP==-1){
        return true;}
    else
        return false;
    }
void Push(char x){
        if(S.TOP==9){
            cout<<"stack overflow";
            exit(1);
        }
        else{
            S.TOP++;
            S.item[S.TOP]=x;
        }
    }
char Pop(){
        if(IsEmpty()){
            cout<<"stack underflows";
            exit(1);
        }
        else{
            char x=S.item[S.TOP];
            S.TOP--;
            return x;
        }
    }
int StackTop(){
        return S.item[S.TOP];
    }
bool pred(char op1,char op2){
    if(op1=='('||op2=='(')
         return false;
    else if(op2==')')
       return true;
    else if(op1=='^'||op1=='*'||op1=='/'||op1=='%'){
        if(op2=='^')
          return false;
        else
          return true;
    }
    else if(op1=='+'||op1=='-'){
        if(op2=='+'||op2=='-')
          return true;
        else
          return false;
    }
  return false;
}
int main(){
   char infixExp[30];
   vector<char>postfixExp;
   cin>>infixExp;
   Initialize();
   int i=0;
   while(infixExp[i]!='\0'){
    char symb=infixExp[i];
    i++;
    if(symb>='a'&& symb<='z')
        postfixExp.push_back(symb);
    else{
        while(!IsEmpty()&& pred(StackTop(),symb)){
            char x=Pop();
            postfixExp.push_back(x);
        }
        if(symb!=')'){
        Push(symb);}
        else
         Pop();
    }
   }
   while(!IsEmpty()){
    char x=Pop();
    postfixExp.push_back(x);
   }
   for(int i=0;i<postfixExp.size();i++){
    cout<<postfixExp[i];}

}
