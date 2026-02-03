#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
#include"stack.h"

 char opening_brackets[] = {'(','{','['};
 char closing_brackets[] = {')','}',']'};

int indexOf(char bracket,char* arrBrackets){
    int index;
    for(int i=0;i<3;i++){
        if(bracket==arrBrackets[i]){
            index=i;
            break;
        }
    }
    return index;

}

int getIndex(bool isOpeningBracket,char bracket){

    return isOpeningBracket==true?indexOf(bracket,opening_brackets):indexOf(bracket,closing_brackets);
   
}

int isOpeningBracket(char token){

    int result;
    if(token=='(' || token=='{' || token=='[' ){

        result=1;
    }else if(token==')' || token=='}' || token==']'){
        result=0;
    }else{
        result=-1;
        printf("Invalid Token ' %c '",token);
        // exit(1);
    }
    return result;
}

bool checkBracketMatching(char* exp,int len){
    stack* s = CreateS(len);
    int i=0;
    while(i<len){
        int result=isOpeningBracket(exp[i]);
        if(result==1){
            Push(s,exp[i]);
        }else if(result==0){
            // printf("%4c %4c\n",peek(s),exp[i]);
            // printf("%d\n\t",peek(s)==exp[i]);
            if(IsEmpty(s)){
                    return false;
            }
            char top=Pop(s);
            if(getIndex(true,top)!=getIndex(false,exp[i])){
                    return false;

            }
            // if(getIndex(true,peek(s))==getIndex(false,exp[i])){
                
            //     Pop(s);
            //     if(IsEmpty(s) && i==len-1){
            //         return true;
            //     }
            // }
        }
        i++;
    }
    return IsEmpty(s);

}

int main(){
    // printf("%d %d",isOpeningBracket('{'),getIndex(false,'('));
    char exp[]={'(',')',']',']'};
    printf("%d",checkBracketMatching(exp,5));
    
    return 0;
}