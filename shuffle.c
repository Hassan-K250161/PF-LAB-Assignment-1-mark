int* shuffle(int* nums, int numsSize, int n, int* returnSize) {
    int* result = (int*)malloc(numsSize * sizeof(int));
    int i, j = 0;

    for (i = 0; i < n; i++) {
        result[j++] = nums[i];
        result[j++] = nums[i + n];
    }

    *returnSize = numsSize;
    return result;
}
