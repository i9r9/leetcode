/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    int *r=(int*)malloc(sizeof(int)*2);
    for(int i=0;i<numsSize;i++){
        //这里的j=i+1是为了防止和前面还有自己重复计算
        for(int j=i+1;j<=numsSize-1;j++){
            if((nums[i]+nums[j])==target){
                r[0]=i;
                r[1]=j;
                *returnSize=2;
                return r;
            }
        }
    }
    *returnSize=0;
    return r;
}