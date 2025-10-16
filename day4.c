#include<stdio.h>
void bubble(int arr[],int n){
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n - 1-i; j++){//or simply n-1
            if(arr[j] > arr[j+1]){ //We check with the next element
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}

void selection(int arr[],int n){
    int min = 0;
    for(int i = 0; i < n-1; i++){
        for(int j = 1 + i; j < n; j++){
            if(arr[min] > arr[j] ){
                min = j;
            }
        }
        int temp = arr[i];
        arr[i] = arr[min];
        arr[min] = temp;
    }
}


void insertion(int arr[],int n){
    for(int i = 1; i < n; i++){
        int key = arr[i];
        int j = i - 1;
        while(j>=0 && arr[j]>key){
            arr[j+1] = arr[j];
            j--;
        }
        arr[j+1] = key;

    }
}
int main(){
    int arr[] = {5,3,1,6,7,2,4,8};
    int n = sizeof(arr)/sizeof(int);
    insertion(arr,n);

    for(int i = 0; i < n; i++){
        printf("%d ",arr[i]);
    }
}