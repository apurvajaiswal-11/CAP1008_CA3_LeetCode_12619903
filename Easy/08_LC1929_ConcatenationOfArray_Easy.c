int* getConcatenation(int* nums, int n, int* returnSize)
{
    int *ans = malloc(2*n*sizeof(int));

    for(int i=0; i<n; i++)
        ans[i] = ans[i+n] = nums[i];

    *returnSize = 2*n;
    return ans;
}
