#include<stdio.h>
#include<string.h>
int palindrome(char exp[],int start,int end){
    if(start>end){
        return 1;
    }
    return (exp[start]==exp[end]) && palindrome(exp,start+1,end-1);
}
int main(){
    char exp[12];
    scanf("%s",exp);
    int start=0;
    int end=strlen(exp)-1;
    int mid=end/2;
    // printf("%d",end);
    int res= palindrome(exp,start,end);
    printf("%d",res);
}