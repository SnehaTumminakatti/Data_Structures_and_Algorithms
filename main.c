#include<stdio.h>
#include"stack.h"
int main(){
    stack* s = CreateS(5);
    Push(s,10);
    Push(s,30);
    Push(s,80);
    Push(s,90);
    // printStack(s);
    printf("%d\n",Pop(s));
    printf("%d\n",Pop(s));
    // printf("%d\n",Pop(s));
    // printf("%d\n",Pop(s));
    // printf("%d\n",Pop(s));
    // printf("%d\n",Pop(s));
    // printf("%d\n",Pop(s));
    // printf("%d\n",Pop(s));
    printf("%d",peek(s));

    // printStack(s);
}