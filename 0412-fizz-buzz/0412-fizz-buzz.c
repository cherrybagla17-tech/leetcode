#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
char** fizzBuzz(int n, int* returnSize) {
    *returnSize = n;
    char** answer = (char**)malloc(n * sizeof(char*));
    
    for (int i = 1; i <= n; i++) {
        // Allocate enough space for the longest string ("FizzBuzz" + '\0' = 9 bytes)
        // or the maximum integer string ("10000" + '\0' = 6 bytes). 12 bytes is safe.
        answer[i - 1] = (char*)malloc(12 * sizeof(char));
        
        if (i % 3 == 0 && i % 5 == 0) {
            strcpy(answer[i - 1], "FizzBuzz");
        } else if (i % 3 == 0) {
            strcpy(answer[i - 1], "Fizz");
        } else if (i % 5 == 0) {
            strcpy(answer[i - 1], "Buzz");
        } else {
            sprintf(answer[i - 1], "%d", i);
        }
    }
    
    return answer;
}