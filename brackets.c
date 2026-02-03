#include<stdio.h>
#include"stack.h"
char* openBracs="({[";
char* closeBracs=")}]";

int indexOf(char brac,char* bracList){
    // printf("hello");
    int index=-1,i;
    for(i=0;i<3;i++){
        if(bracList[i]==brac){
            index=i;
        }
    }
    return index;
}

bool checkBracketMatch(char open,char close){
    if(open=='(' && close==')') return true;
    if(open=='{' && close=='}') return true;
    if(open=='[' && close==']') return true;
    return false;
}

bool match(char* exp,int size){
    int i=0;
    bool result=true;
    stack* s=CreateS(size);
    while(i<size){
        int isopen=indexOf(exp[i],openBracs);
        int isclose=indexOf(exp[i],closeBracs);
        if(isopen>=0){
            Push(s,exp[i]);
        }
        else if(isclose>=0){
            if(IsEmpty(s) || !checkBracketMatch(Pop(s),exp[i])){
                result=false;
                break;
            }
           
        }    
        i++;
    }
    // printStack(s);
    // printf("%d",IsEmpty(s));
    if(!IsEmpty(s)){
        result=false;
    }
    return result;
    // return true;
}

int main(){
    // int* s='{{]}';
    // int n;
    // scanf("%s %d",&s,n);
    // match("{}",2);
    printf("%d",match("{{{}",5));
}