#include<stdio.h>
#include<stdbool.h>
#include<stdlib.h>
typedef struct node* nodePointer;
typedef struct node{
    nodePointer rightChild;
    nodePointer leftChild;
    char data;
}node;




nodePointer makeNode(char data){
    node* newNode=malloc(sizeof(node));
    newNode->rightChild=NULL;
    newNode->leftChild=NULL;
    newNode->data=data;
    return newNode;
}

void bfs(nodePointer binary_tree ){
nodePointer list[2];

    if(binary_tree->leftChild!=NULL){
        printf("%c",binary_tree->leftChild->data);
        list[0]=(binary_tree->leftChild);
    }else{
        list[0]=NULL;
    }
    if(binary_tree->rightChild!=NULL){
        printf("%c",binary_tree->rightChild->data);
        list[1]=(binary_tree->rightChild);
    }else{
        list[1]=NULL;

    }

    for(int i=0;list[i]!=NULL && i<2;i++){
        if(list[i]!=NULL){
            bfs(list[i]);

        }
    }

}


void inorder(nodePointer root){
    if(root!=NULL){
        inorder(root->leftChild);
        printf("%c\t",root->data);
        inorder(root->rightChild);

    }
}

int main(){
    
    nodePointer binary_tree=makeNode('A');
    binary_tree->rightChild=makeNode('B');
    binary_tree->leftChild=makeNode('C');
    binary_tree->rightChild->leftChild=makeNode('E');
     binary_tree->leftChild->rightChild=makeNode('H');

    // inorder(binary_tree);
    bfs(binary_tree);
}