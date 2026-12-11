#include <stdbool.h>

// @leet start
void swap(int* v, int x, int y) {
	int temp = v[x];
	v[x] = v[y];
	v[y] = temp;
}

void quicksort(int* v, int left, int right)
{
	int i, last;

	if (left >= right)
		return;

	swap(v, left, (left + right)/2); // custom function

	last = left;
	for (i = left+1; i <= right; i++)
		if (v[i] < v[left])
			swap(v, ++last, i);

	swap(v, left, last);
	quicksort(v, left, last-1);
	quicksort(v, last+1, right);
}

bool containsDuplicate(int* nums, int numsSize) {
	int i, j;

	quicksort(nums, 0, numsSize-1);

	for (i = 1; i < numsSize; ++i) {
		if (nums[i] == nums[i-1]) {
			return true;
		}
	}

	return false;
}
// @leet end

