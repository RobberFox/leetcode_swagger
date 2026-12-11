#include <stdio.h>

struct ListNode {
    int val;
    struct ListNode *next;
};

struct ListNode* reverseList(struct ListNode* head);

int main(void) {
	int size = 5;
	struct ListNode nodes[size]; // shortcut for quick local testing, just to avoid writing a function that creates and links nodes.

	for (int i = 0; i <= size-1; ++i) {
		nodes[i].val = i+1;
		nodes[i].next = (i < size-1) ? &nodes[i+1] : NULL;
	}

	struct ListNode* result = reverseList(&nodes[0]);

	while (result != NULL) {
		printf("%d ", result->val);
		result = result->next;
	}
}

// @leet start
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* reverseList(struct ListNode* head) {
	int values_arr[5005];
	(void)values_arr;

	int i = 0;
	for (struct ListNode *current = head; current != NULL; current = current->next) {
		values_arr[i] = current->val;
		++i;
	}
	for (struct ListNode *current = head; current != NULL; current = current->next) {
		current->val = values_arr[--i];
	}

	return head;
}
// @leet end
