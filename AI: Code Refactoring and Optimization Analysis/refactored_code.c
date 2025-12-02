#include <stdio.h>
#include <stdlib.h> // Required for qsort()

// Helper function for qsort to compare integers
int compare_integers(const void *a, const void *b) {
    return (*(int*)a - *(int*)b);
}

/**
 * count_pairs_O_N_log_N - Counts pairs that sum to a target value.
 * @arr: The integer array.
 * @n: The size of the array.
 * @target: The target sum value.
 *
 * This function uses sorting (O(n log n)) and the two-pointer technique (O(n))
 * for an overall time complexity of O(n log n).
 * Return: The total count of pairs.
 */
int count_pairs_O_N_log_N(int arr[], int n, int target) {
    int count = 0;
    
    // 1. Sort the array (O(n log n))
    qsort(arr, n, sizeof(int), compare_integers); 
    
    int left = 0;
    int right = n - 1;
    
    // 2. Use the Two-Pointer technique (O(n))
    while (left < right) {
        if (arr[left] + arr[right] == target) {
            count++;
            left++;
            right--;
        } else if (arr[left] + arr[right] < target) {
            // Sum is too small, move left pointer to increase the sum
            left++;
        } else { 
            // Sum is too large, move right pointer to decrease the sum
            right--;
        }
    }
    
    return count;
}

int main(void) {
    // Note: The array must be mutable for qsort to work.
    int arr[] = {1, 5, 7, -1, 5}; 
    int n = sizeof(arr) / sizeof(arr[0]);
    int target = 6;
    
    // NOTE: This function modifies the original array (sorts it).
    int result = count_pairs_O_N_log_N(arr, n, target);
    
    printf("Refactored Code Output:\n");
    printf("Array (Sorted): [-1, 1, 5, 5, 7]\nTarget: %d\n", target);
    printf("Count of pairs with sum %d: %d\n", target, result); // Expected output: 3
    
    return 0;
}
