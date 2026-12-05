jdjdde

// Some doubt created by AI not me hello
int** threeSum(int* nums, int n, int* returnSize,
               int** returnColumnSizes)

{
    int **ans = malloc(n * n * sizeof(int*));
    *returnColumnSizes = malloc(n * n * sizeof(int));
    *returnSize = 0;

    for(int i = 0; i < n-1; i++)
        for(int j = i+1; j < n; j++)
            if(nums[i] > nums[j])
            {
                int t = nums[i];
                nums[i] = nums[j];
                nums[j] = t;
            }
    for(int i = 0; i < n-2; i++)
    {
        if(i > 0 && nums[i] == nums[i-1])
            continue;

        int l = i+1, r = n-1;

        while(l < r)
        {
            int sum = nums[i] + nums[l] + nums[r];

            if(sum == 0)
            {
                int k = (*returnSize)++;
                ans[k] = malloc(3 * sizeof(int));

                ans[k][0] = nums[i];
                ans[k][1] = nums[l];
                ans[k][2] = nums[r];
                (*returnColumnSizes)[k] = 3;

                l++;
                r--;

                while(l < r && nums[l] == nums[l-1]) l++;
                while(l < r && nums[r] == nums[r+1]) r--;
            }
            else if(sum < 0)
                l++;
            else
                r--;
        }
    }

    return ans;
}
