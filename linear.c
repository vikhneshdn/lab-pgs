#include <stdio.h>

// Function to input array elements
void inputArray(int arr[], int size) {
    printf("Enter %d elements:\n", size);
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }
}

// Function to get the target value
int getInput() {
    int target;
    printf("Enter the element to search: ");
    scanf("%d", &target);
    return target;
}

// Function to print the search result
void printResult(int result) {
    if (result != -1) {
        printf("Element found at index %d\n", result);
    } else {
        printf("Element not found\n");
    }
}

// Linear search function (unchanged)
int linearSearch(int arr[], int size, int target) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == target) {
            return i;
        }
    }
    return -1;
}

int main() {
    int size;

    printf("Enter size of the array: ");
    scanf("%d", &size);

    int arr[size]; // variable-length array

    inputArray(arr, size);          // User inputs array elements
    int target = getInput();        // User inputs target to search
    int result = linearSearch(arr, size, target);
    printResult(result);

    return 0;
}



