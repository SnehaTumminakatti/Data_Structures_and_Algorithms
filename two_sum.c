#include<stdio.h>
#include <stdlib.h>

int* twoSum(int* nums,int numsSize,int target,int returnSize){
    int* result=(int*)malloc(returnSize * sizeof(int));
    int check=1;
    for(int i=0;(i<numsSize && check);i++){
        for(int j=i+1;(j<numsSize && check);j++){
            if(nums[i]+nums[j]==target){
                result[0]=i;
                result[1]=j;
                check=0;
            }
        }
    }
    return result;
}

int main(){
    int nums[]={2,5,3,4,5};
    int target=10;
    int *res=twoSum(nums,5,target,2);
    for(int i=0;i<2;i++){
        printf("%d",res[i]);
    }

}

