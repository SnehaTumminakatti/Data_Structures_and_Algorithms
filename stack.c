#include<stdlib.h>
#include<stdio.h>
#include"stack.h"

stack* CreateS(int maxStackSize){
   stack* s=(stack*)malloc(sizeof(stack));
   s->list=(int *)(malloc(sizeof(int)*maxStackSize)); 
   s->top=-1;
   s->maxStackSize=maxStackSize;
    // printf("%d",s->top);
   return s;
}

bool IsFull(stack* s){
   return s->top==s->maxStackSize-1?true:false;
}

bool IsEmpty(stack* s){
   return s->top==-1?true:false;
}

void Push(stack* s,int item){
    if(!IsFull(s)){
        s->top++;
        s->list[s->top]=item;
    }

}

int Pop(stack* s){
    int item;
    if(IsEmpty(s)){
        
       printf("Stack Empty cannot pop");
       exit(1);
    }
    item = s->list[s->top];
    s->top--;
    return item;
}

void printStack(stack* s){
    for(int i=0;i<=s->top;i++){
        printf("%c\t\n",s->list[i]);
    }
}

int peek(stack* s){
    return s->list[s->top];
}