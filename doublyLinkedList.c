#include<stdio.h>
#include<stdlib.h>
typedef struct listNode *listPointer;
typedef struct listNode{
    int data;
    listPointer next;
    listPointer prev;
    int status;
}listNode;

listPointer createLinkedList(){
    listPointer head;
    head = malloc(sizeof(struct listNode));
    head->next = NULL;
    head->prev = NULL;
    head->status=0;
    return head;
}

listPointer createNode(int data){
    listPointer temp;
    temp=malloc(sizeof(struct listNode));
    temp->data=data;
    temp->next=NULL;
    temp->prev=NULL;
    temp->status=1;
    return temp;
}

void insertNode(listPointer head,int data){
    listPointer temp,prevNode;
    temp = createNode(data);
    if(head->next==NULL){
        head->next=temp;
        head->prev=temp;
        temp->prev=head;
    }
    prevNode=head->prev;
    prevNode->next=temp;
    temp->prev=prevNode;
    head->prev=temp;

}
void insertData(listPointer head){
    int status=1;
    while(status>0){
        printf("Enter the data to be inserted or enter -1 to Quit");
        scanf("%d",&status);
        if(status<0){
            break;
        }
        insertNode(head,status);

    }
}

void printList(listPointer head){
    listPointer temp;
    temp=head;
    for(;temp;temp=temp->next){
        printf("%d",temp->data);
    }
}

void reverseList(listPointer head){
    listPointer temp;
    temp=head->prev;
    for(;temp->status==1;temp=temp->prev){
        printf("%d",temp->data);
        printf("\t%d",temp->status);
    }
}


int main(){
    listPointer head,temp;
    head=createLinkedList();
    insertData(head);
    printList(head);
    reverseList(head);
}

