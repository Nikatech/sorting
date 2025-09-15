#include <stdio.h>
#include "sorting.h"

void print_array(int *a, int N) {
    for (int i = 0; i < N; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

int main() {
    int arr1[10] = {1,2,1,4,5,2,3,4,8,7};
    int arr2[10] = {2,1,1,4,5,2,3,4,8,7};
    int arr3[10] = {3,2,4,5,6,8,2,3,6,3};

    printf("Original arrays:\n");
    print_array(arr1, 10);
    print_array(arr2, 10);
    print_array(arr3, 10);

    // Тестируем все сортировки
    selection_sort(arr1, 10);
    insertion_sort(arr2, 10);
    bubble_sort(arr3, 10);

    printf("\nAfter sorting:\n");
    print_array(arr1, 10);
    print_array(arr2, 10);
    print_array(arr3, 10);

    return 0;
}
