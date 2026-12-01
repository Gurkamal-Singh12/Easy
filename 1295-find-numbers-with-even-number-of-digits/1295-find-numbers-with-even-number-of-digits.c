int findNumbers(int* nums, int numsSize) {
    int total = 0;
    
    for (int i = 0; i < numsSize; i++) {
        int x = nums[i];
        int len = 0;
        while (x != 0) {
            x /= 10;
            len++;
        }
        if (len % 2 == 0) {
            total++;
        }
    }
    
    return total;
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna