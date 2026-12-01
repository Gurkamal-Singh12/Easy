char** fizzBuzz(int n, int* returnSize) {
    char** res = (char**)malloc(n * sizeof(char*));
    *returnSize = n;
    
    for (int i = 1; i <= n; i++) {
        res[i - 1] = (char*)malloc(10 * sizeof(char));
        if (i % 15 == 0) {
            strcpy(res[i - 1], "FizzBuzz");
        } else if (i % 3 == 0) {
            strcpy(res[i - 1], "Fizz");
        } else if (i % 5 == 0) {
            strcpy(res[i - 1], "Buzz");
        } else {
            sprintf(res[i - 1], "%d", i);
        }
    }
    
    return res;
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna