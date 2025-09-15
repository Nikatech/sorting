#include <stdio.h>


void bubble_sort(int * a, int N){
   int x = 0, y = N - 1; 
    int k = 1;  
    while ((x < y) && k > 0)
    {
        k = 0;
        for (int i = x; i < y; i++){
            if (a[i] > a[i+1]){
                int t = a[i];
                a[i] = a[i+1];
                a[i+1] = t;
                k = 1;      
            }
        }
        y--; 
        for (int i = y; i > x; i--){
            if (a[i-1] > a[i]){
                int t = a[i];
                a[i] = a[i-1];
                a[i-1] = t;
                k = 1;   
            }
        }
        x++;
        if(k == 0) break;
    }
  
}
