#include <stdio.h>

/**
 * count_pairs_O_N_squared - Counts pairs that sum to a target value.
 * @arr: The integer array.
 * @n: The size of the array.
 * @target: The target sum value.
 *
 * This function uses a brute-force O(n^2) approach with nested loops.
 * It is highly inefficient for large arrays.
 * Return: The total count of pairs.
 */
int count_pairs_O_N_squared(int arr[], int n, int target) {
    int count = 0;
    int i, j;
    
    // Outer loop iterates from the first element
    for (i = 0; i < n; i++) {
        // Inner loop checks every other element (j = i + 1 to avoid double-counting)
        for (j = i + 1; j < n; j++) {
            // Check if the current pair sums up to the target
            if (arr[i] + arr[j] == target) {
                count++;
            }
        }
    }
    return count;
}

int main(void) {
    int arr[] = {1, 5, 7, -1, 5};
    int n = sizeof(arr) / sizeof(arr[0]);
    int target = 6;
    
    int result = count_pairs_O_N_squared(arr, n, target);
    printf("Original Code Output:\n");
    printf("Array: [1, 5, 7, -1, 5]\nTarget: %d\n", target);
    printf("Count of pairs with sum %d: %d\n", target, result); // Expected output: 3
    
    // The pairs are (1, 5), (7, -1), and (1, 5) 
    return 0;
}
