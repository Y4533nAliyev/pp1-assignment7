#include "task4_algo.h"


void bubble_sort(int arr[], int n){
  for(int i = 0; i < n; i++){
    for(int j = 0; j < n - i -1 ; j++){
      if(arr[j] > arr[j+1]){
        int temp = arr[j];
        arr[j] = arr[j+1];
        arr[j+1] = temp;
      }
    }
  }
}
void selection_sort(int arr[], int n){

  for(int i = 0; i < n; i++){
    int min = arr[i];
    for(int j = 0; j < n; j++){
      if(min > arr[j]){
        min = arr[j];
      }
    }
    int temp = arr[i];
    arr[i] = arr[min];
    arr[min] = temp;
  }
}
void insertion_sort(int arr[], int n){
  for(int i = 0; i < n; i++){
    int temp = arr[i];
    int j = i - 1;

    while(j >= 0 && arr[j] > temp){
      arr[j+1] = j;
      j--;
    }
    arr[j+1] = temp;
  }
}
