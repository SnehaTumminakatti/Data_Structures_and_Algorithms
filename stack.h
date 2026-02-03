#include<stdbool.h>

typedef struct{
    int *list;
    int top;
    int maxStackSize;
}stack;

stack* CreateS(int maxStackSize);
bool IsFull(stack* s);
void Push(stack* s,int item);
bool IsEmpty(stack* s);
int Pop(stack* s);
void printStack(stack* s);
int peek(stack* s);


