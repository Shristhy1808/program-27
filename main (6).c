#include <stdio.h>

int main() {
    int arr[10], n, i;
    int *start, *end, temp;

    printf("Enter number of elements (max 10): ");
    scanf("%d", &n);

    // Input array elements
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Initialize pointers
    start = arr;          // points to first element
    end = arr + n - 1;    // points to last element

    // Reverse array using pointers
    while (start < end) {
        temp = *start;
        *start = *end;
        *end = temp;

        start++;  // move forward
        end--;    // move backward
    }

    // Print reversed array
    printf("Reversed array:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
