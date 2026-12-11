#include <stdio.h>

int search(int* nums, int numsSize, int target);

int main(void) {
	int nums[] = {-1, 0, 3, 5, 9, 12};
	int size = sizeof(nums)/sizeof(nums[0]);

	int ans = search(nums, size, 2);

	printf("%d", ans);
}

// @leet start
int search(int* nums, int numsSize, int target) {
	int start = 0;
	int end = numsSize-1;

	while (start <= end) {
		int mid = (start + end)/2;
		if (target == nums[mid]) {
			return mid;
		}

		if (target < nums[mid]) {
			end = mid-1;
		}
		if (target > nums[mid]) {
			start = mid+1;
		}
	}

	return -1;
}
// @leet end
