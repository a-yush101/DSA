#include<stdio.h>
#include<stdlib.h>
int* countocc(int arr[],int size,int max){
    int *ans = (int*)malloc(max*sizeof(int));
    for(int i = 0; i < size; i++){
        ans[arr[i]]++;
    }
    return ans;
}

int main(){
    int arr[] = {0,0,0,1,1,2,3,100};
    int size = sizeof(arr)/sizeof(int);
    int *ansarr = (int*)malloc(101*sizeof(int));
    ansarr = countocc(arr,size,101);
    printf("%d\n",*ansarr[arr[0]]);
    printf("%d",ansarr[arr[1]]);
    printf("%d",ansarr[arr[2]]);
    printf("%d",ansarr[arr[3]]);
    printf("%d",ansarr[arr[4]]);
    printf("%d",ansarr[arr[5]]);
    printf("%d",ansarr[arr[6]]);
    printf("%d",ansarr[arr[7]]);
}