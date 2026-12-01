int* getConcatenation(int* nums, int numsSize, int* returnSize) {
    int n = numsSize;
    int* res = (int*)malloc(2 * n * sizeof(int));
    
    for (int i = 0; i < n; i++) {
        res[i] = nums[i];
        res[i + n] = nums[i];
    }
    
    *returnSize = 2 * n;
    return res;
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna