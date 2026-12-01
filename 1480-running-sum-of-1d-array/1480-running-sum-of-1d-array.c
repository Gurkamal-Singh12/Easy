int* runningSum(int* nums, int numsSize, int* returnSize) {
    int* res = (int*)malloc(numsSize * sizeof(int));
    int sum = 0;
    
    for (int i = 0; i < numsSize; i++) {
        sum += nums[i];
        res[i] = sum;
    }
    
    *returnSize = numsSize;
    return res;
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna