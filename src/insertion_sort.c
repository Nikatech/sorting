#include <stdio.h>


void  insertion_sort(int * a, int N){
  int max, k;
    for (int i = 1; i < N; i++){
        max = a[i];
        k = i - 1;
        while(k >= 0 && a[k] > max)
        {
            a[k+1] = a[k];
            k = k - 1;
        }
        a[k+1] = max;
    }
  
}

