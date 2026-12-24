/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* plusOne(int* digits, int digitsSize, int* returnSize) {
    //如果不需要改变总的位数的
    for(int i=digitsSize-1;i>=0;i--){
        //如果个位小于9那就直接个位加1返回原数组就行，这里太巧妙了判断而进位
        if(digits[i]<9){
            digits[i]=digits[i]+1;
            *returnSize=digitsSize;
            return digits;
        }
        //如果不小于那就处理下一位
        digits[i]=0;
    }
    //如果可以走到这里那就说明是需要进位的也就是所有位都是9
    int *r=(int*)malloc(sizeof(int)*(digitsSize+1));
    r[0]=1;
    for(int j=1;j<digitsSize+1;j++){
        r[j]=0;
    } 
    *returnSize=digitsSize+1;
    return r;

}