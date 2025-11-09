#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>

int *revArr(int arr[], int size) {
    int i;
    for (i = 0; i < size / 2; i++){
        int temp = arr[i];
        arr[i] = arr[size - 1 - i];
        arr[size - 1 - i] = temp;
    }

    return arr;
}

int main() {
    int i;
    int arr[] = {1, 2, 3, 4, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    int *newArr = revArr(arr, n);

    for (i = 0; i < n; i++){
        printf("%d", newArr[i]);
    }
}