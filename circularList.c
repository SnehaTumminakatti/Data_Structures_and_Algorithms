#include<stdlib.h>
#include<stdio.h>
typedef struct circularList *listPointer;
typedef struct circularList{
    int data;
    listPointer link;
}circularList;
listPointer createLinkedList(){
    listPointer head,tail;
    head=malloc(sizeof(struct circularList*));
    tail=head;
    head->link=tail;
    return head;
}

listPointer createNode(){
    listPointer temp;
    int item;
    temp=malloc(sizeof(struct circularList*));
    printf("Enter the data you want to store\n");
    scanf("%d",&item);
    temp->data=item;
    temp->link=NULL;
    return temp;
}

void push(listPointer head,listPointer tail){
    listPointer temp;
    temp=createNode();
    tail->link=temp;
    temp->link=head;
    tail=temp;
    printf("%d",tail->data);
}

// int pop(listPointer tail){

// }
int main(){
    listPointer list,listHead,temp;
    list=createLinkedList();
    listHead=list;
    push(listHead,list);
    push(listHead,list);
    
    push(listHead,list);
    push(listHead,list);
    temp=listHead;
    for(;temp!=listHead;temp=temp->link){
        printf("%d",temp->data);
    }
    
    
}