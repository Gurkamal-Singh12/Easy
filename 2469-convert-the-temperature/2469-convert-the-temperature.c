double* convertTemperature(double celsius, int* returnSize) {
    double* res = (double*)malloc(2 * sizeof(double));
    res[0] = celsius + 273.15;
    res[1] = (celsius * 1.8) + 32.0;
    
    *returnSize = 2;
    return res;
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna