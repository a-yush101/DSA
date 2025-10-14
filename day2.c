#include<stdio.h>
#include<stdlib.h>

// int sumarray(int arr[],int n){
//     int sum = 0;
//     for(int i = 0; i < n; i++){
//         sum += arr[i];
//     }
//     return sum;
// }

// typedef struct values{
//     int max,min;
// }v;

// v  min_max(int arr[],int n){
//     int mine=arr[0];
//     int maxe=arr[0];
//     v result;
//     for(int i = 1; i < n; i++){
//         if(arr[i]<mine){
//             mine = arr[i];
//         }
//         if(arr[i]>maxe){
//             maxe = arr[i];
//         }
//     }
//     result.max = maxe;
//     result.min = mine;
//     return result;
// }
int* insertarray(int arr1[],int n,int key,int pos){
    int *ptr = (int*)malloc((n+1)*sizeof(int));
    for(int i = 0; i < pos; i++){
        *(ptr+i) = arr1[i];
    }
    ptr[pos] = key;
    for(int i = pos+1; i < n+1; i++){
        *(ptr+i) = arr1[i-1];
    }
}
int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i = 0; i < n; i++){
        scanf("%d",&arr[i]);
    }
    // int sum = sumarray(arr,n);
    // printf("Sum = %d",sum);
    // v ans = min_max(arr,n);
    // printf("Min element: %d\nMax element: %d",ans.min,ans.max);
    int key,pos;
    printf("Enter no to be inserted: ");
    scanf("%d",&key);
    printf("Enter position to be inserted at: ");
    scanf("%d",&pos);
    int *ptr = insertarray(arr,n,key,pos);
    printf("New array: ");
    for(int i = 0; i < n+1; i++){
        printf("%d ",ptr[i]);
    }

}
