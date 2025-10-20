#include <stdio.h>


int search(int arr[], int size, int num) {
    for(int i = 0; i < size; i++) {
        if(arr[i] == num)
            return i;  
    }
    return -1;  
}

int main() {
    int arr[10], num, index;

    printf("Enter 10 integers:\n");
    for(int i = 0; i < 10; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("Enter number to search: ");
    scanf("%d", &num);

    index = search(arr, 10, num);

    if(index != -1)
        printf("Number %d found at index %d.\n", num, index);
    else
        printf("Number %d not found in the array.\n", num);

    return 0;
}

