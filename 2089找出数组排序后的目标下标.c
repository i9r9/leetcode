#include <stdio.h>
#include <stdlib.h>

int* targetIndices(int* nums, int numsSize, int target, int* returnSize) {
    // 1. 拷贝原数组，避免破坏原数据
    int *sorted = (int*)malloc(sizeof(int) * numsSize);
    for (int i = 0; i < numsSize; i++) {
        sorted[i] = nums[i];
    }

    // 2. 真正的选择排序（升序）
    for (int i = 0; i < numsSize - 1; i++) {
        int minIndex = i; // 记录最小值的下标
        for (int j = i + 1; j < numsSize; j++) {
            if (sorted[j] < sorted[minIndex]) {
                minIndex = j;
            }
        }
        // 将找到的最小值与当前位置 i 交换
        if (minIndex != i) {
            int temp = sorted[i];
            sorted[i] = sorted[minIndex];
            sorted[minIndex] = temp;
        }
    }

    // 3. 统计 target 出现的次数，以便分配结果数组
    int count = 0;
    for (int i = 0; i < numsSize; i++) {
        if (sorted[i] == target) {
            count++;
        }
    }

    // 4. 分配结果数组
    *returnSize = count;
    int *result = (int*)malloc(sizeof(int) * (count > 0 ? count : 1));

    // 5. 遍历排序后的数组，记录下标
    int idx = 0;
    for (int i = 0; i < numsSize; i++) {
        if (sorted[i] == target) {
            result[idx++] = i;
        }
    }

    free(sorted); // 释放临时数组，防止内存泄漏
    return result;
}

int main() {
    int nums[] = {1, 2, 5, 2, 3};
    int t = 0;
    int *returnnum = targetIndices(nums, 5, 2, &t);

    for (int i = 0; i < t; i++) {
        printf("%d ", returnnum[i]);
    }
    printf("\n");

    free(returnnum); // 释放结果数组
    return 0;
}
