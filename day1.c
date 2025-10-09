#include<stdio.h>


int linearsearch(int n,int size, int arr[]){
    for(int i = 0; i < size; i++){
        if(arr[i] == n){
            return i;
        }
    }
}

void incrementarr(int n, int arr[]){
    for(int i = 0; i < n; i++){
        arr[i] +=1;
    }
}

void incrementkey(int key, int size,int arr[]){
    arr[key]++;
}

int binarysearch(int key, int size,int arr[]){
    int l = 0;
    int r = size-1;
    while(l <= r){
        int m = (l+r)/2;
        if(arr[m] == key){
            return m;
        }
        else if(arr[m]< key){
            l = m+1;
        }
        else{
            r = m-1;
        }
    }
}
int main(){
    // int arr[5] = {1,2,3,4,5};
    // // for(int i = 0; i < 5; i++){
    // //     printf("%d ",arr[i]);
    // // }
    // // printf("\n");
    // // int i = 0;
    // // while(i < 5){
    // //     printf("%d ",arr[i]);
    // //     i++;
    // // }
    // // printf("\n");
    // int key = 2;
    // int in = linearsearch(key,5,arr);
    // printf("%d is at %d index",key,in);
    int size1;
    printf("Size of array:");
    scanf("%d",&size1);
    int arr1[size1];
    int key1;
    printf("enter the key:");
    scanf("%d",&key1);
    printf("enter array:");
    for(int i = 0; i < size1; i++){
        scanf("%d",&arr1[i]);
    }

    // incrementarr(size1,arr1);
    // incrementkey(key1,size1,arr1);

    // for(int i = 0; i < size1; i++){
    //     printf("%d ",arr1[i]);
    // }
    int in = binarysearch(key1,size1,arr1);

    printf("%d is at %d index",key1,in);

}