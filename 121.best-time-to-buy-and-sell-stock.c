#include <stdio.h>

int maxProfit(int* prices, int pricesSize);

int main(void) {
	int arr[] = {7, 1, 5, 3, 6, 4};

	int size = sizeof(arr)/sizeof(arr[0]);

	printf("ANS: %d", maxProfit(arr, size));
}

// @leet start
int maxProfit(int* prices, int pricesSize) {
	int lowest_cost = prices[0];
	int max_profit = 0;

	for (int i = 0; i < pricesSize; ++i) {
		lowest_cost = (prices[i] < lowest_cost) ? prices[i] : lowest_cost; // if going forwards price dips: we take that

		int current_profit = prices[i] - lowest_cost;
		max_profit = (max_profit < current_profit) ? current_profit : max_profit;
	}

	return max_profit;
}
// @leet end

// WARNING: Convoluted
//int maxProfit(int* prices, int pricesSize) {
//	int l = 0; // minimum price so far.
//	int r = 1;
//
//	int max = 0;
//
//
//	while (r < pricesSize) {
//		if (prices[l] < prices[r]) {
//			int profit = prices[r] - prices[l];
//			max = (max < profit) ? profit : max;
//		}
//		else {
//			l = r;
//		}
//
//		++r;
//	}
//
//	return max;
//}


// WARNING: Naive
//int maxProfit(int* prices, int pricesSize) {
//	int min;
//
//	int s, e;
//
//	min = 0;
//	for (s = 0; s < pricesSize-1; ++s) {
//		for (e = s+1; e < pricesSize; ++e) {
//			int difference = prices[s] - prices[e];
//				if (difference < min) {
//					min = difference;
//			}
//		}
//	}
//
//	return -min;
//}
