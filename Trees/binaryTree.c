#include<stdio.h>
#include<stdlib.h>
typedef struct node *treePointer;
typedef struct node{
    char data;
    treePointer leftChild,rightChild;
}node;

treePointer createNode(int data){
    treePointer treeNode = malloc(sizeof(node));
    treeNode->data = data;
    treeNode->leftChild = NULL;
    treeNode->rightChild = NULL;
    return treeNode;
}

void makeTree(treePointer root){
    char rootData;
    
    printf("Do you want to add leftChild\n");
    char choice = getchar();
        getchar();

    if(choice == 'Y'){
        printf("Enter the data of the leftChild\n");
        char temp = getchar();
        getchar();

        treePointer leftChild = createNode(temp);
        root->leftChild = leftChild;
        makeTree(leftChild);
    }

    printf("Do you want to add rightChild\n");
    choice = getchar();
        getchar();

    if(choice == 'Y'){
        printf("Enter the data of the rightChild\n");
         char temp = getchar();
        getchar();

        treePointer rightChild = createNode(temp);
        root->rightChild = rightChild;
        makeTree(rightChild);
    }
}
void postorder(treePointer root){
    // printf("asdg");
    if(root != NULL){

        postorder(root->leftChild) ;
        postorder(root->rightChild) ;
        printf("%c\t", root->data) ;
        // printf("\n");

    }

}


void inorder(treePointer root){
    if(root!=NULL){
        inorder(root->leftChild);
        printf("%c\t",root->data);
        inorder(root->rightChild);

    }
}


void preorder(treePointer root){
    if(root!=NULL){
        printf("%c\t",root->data);
        preorder(root->leftChild);
        preorder(root->rightChild);

    }
}

int main(){
    treePointer root = malloc(sizeof(treePointer));
    printf("Enter the data of the root node:\n");
    int   rootData = getchar();
    getchar();
    root = createNode(rootData);
    makeTree(root);
    postorder(root);
    preorder(root);
    inorder(root);
}