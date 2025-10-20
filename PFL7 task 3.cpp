#include <stdio.h>

int main() {
    int n, i, j;
    printf("Enter array size: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        printf("Element %d = ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("Numbers occurring more than once: ");
    for(i = 0; i < n; i++) {
        if(arr[i] != -1) {
            for(j = i + 1; j < n; j++) {
                if(arr[i] == arr[j]) {
                    printf("%d ", arr[i]);
                    arr[j] = -1;  
                    break;        
                }
            }
        }
    }

    return 0;
}

