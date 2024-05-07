#include<stdio.h>
#include<stdlib.h>
typedef struct listNode *listPointer;
typedef struct listNode{
    int data;
    listPointer link;
}listNode;


listPointer createNode(int data){
    listPointer temp;
    temp=malloc(sizeof(struct listNode*));
    temp->data=data;
    temp->link=NULL;
    return temp;
}




void getEquivalenceClass(listPointer* seq){
    listPointer nodeA,nodeB,tempA,tempB;
    int count = 0;
    int i,j;
    while(count < 11){
            printf("a"); 
        printf("Enter the equivalence class pairs :");
        scanf("%d%d",&i,&j);
        nodeA = createNode(i);
        nodeB = createNode(j);
        
        if((seq[i] == NULL) ){
            seq[i] = nodeB;
            // printf("%d",seq[i]->data);
            // printf("%d",seq[j]->data);
        }
         if((seq[j] == NULL) ){
            seq[j] = nodeA;
            // printf("%d",seq[i]->data);
            // printf("%d",seq[j]->data);
        }
        if((seq[i] != NULL) && (seq[j] != NULL)){
            printf("%d",seq[i]->data);
            printf("%d",seq[j]->data);  
            tempA = seq[i]->link;
            tempB = seq[j]->link;
            seq[i]->link = nodeB;
            seq[j]->link = nodeA;
            nodeB->link = tempA;
            nodeA->link = tempB;
        }
        count++;
    }


}

int main(){
    listPointer temp,seq[12];
    getEquivalenceClass(seq);
   
    for(int i=0;i<12;i++){
         temp=seq[i];
         while(temp!=NULL){
            printf("%d\t",temp->data);
            temp=temp->link;
         }
         puts("");
    }
}
