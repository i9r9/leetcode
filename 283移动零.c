void moveZeroes(int* nums, int numsSize) {
    int k=0;
    //我一开始担心如果不等于0时会再次经过不等于0的这个位置我考虑少了i是不管等不等于0都会移动的
    for(int i=0;i<numsSize;i++){
        if(nums[i]!=0){
            nums[k]=nums[i];
            k=k+1;
        }
    }
    for(int j=k;j<numsSize;j++){
        nums[j]=0;
    }
}