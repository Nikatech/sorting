#include <stdio.h>


void selection_sort(int * a, int N){
  for (int i = 0; i < N; i++){
    int k = i;
    int min  = a[i];
    int t  = a[i];
    for (int j = i + 1; j < N; j++){
    if (a[j] < min){
      k = j;
      min = a[j];
      }
    } 
  a[i] = a[k];
  a[k] = t;
  } 
  
}

