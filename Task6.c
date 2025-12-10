#include <stdio.h>

int removeDuplicates(int* nums, int numsSize) {
    if (numsSize <= 1) {
        return numsSize;
    }

    int i = 0; 
    for (int j = 1; j < numsSize; j++) {
        
        if (nums[i] != nums[j]) {
            i++; 
            nums[i] = nums[j];
        }
        
    }

    return i + 1;
}


int main() {
    int nums1[] = {1, 1, 2};
    int size1 = 3;
    int new_len1 = removeDuplicates(nums1, size1);
    
    printf("New length is %d.\nUnique elements: ", new_len1);
    for (int k = 0; k < new_len1; k++) {
        printf("%d ", nums1[k]);
    }
    printf("\n");

   

    return 0;
}
