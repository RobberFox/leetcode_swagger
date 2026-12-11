#include <limits.h>
#include <stdint.h>
#include <stdio.h>
#include <stdbool.h>

struct ListNode {
    int val;
    struct ListNode *next;
};

bool hasCycle(struct ListNode *head);

int main(void) {
	struct ListNode nodes[2] = {
		{1, &nodes[1]},
		{2, &nodes[1]},
	};
	struct ListNode *head = &nodes[0];
	//head->next = &nodes[0];

	bool answer = hasCycle(head);
	printf("TRUTHNESS:%d\n", answer);
}

// @leet start
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */

bool hasCycle(struct ListNode *head) {
	struct ListNode *slow = head;
	struct ListNode *fast = head;

	while (fast != NULL && fast->next != NULL) { // head == NULL would be check redundant
		slow = slow->next;
		fast = fast->next->next;
		if (slow == fast) {
			return true;
		}
	}

	return false;
}

// @leet end

// WARNING: Janky, destructive "breadcrumb trail" solution

//bool hasCycle(struct ListNode *head) {
//	if (head == NULL) {
//		return false;
//	}
//	if (head->next == head) {
//		return true;
//	}
//	if (head->next == NULL) {
//		return false;
//	}
//
//	struct ListNode *tail = head;
//	int signature = INT_MAX; // I know that -10^5 <= Node.val <= 10^5
//
//	while (tail->next != NULL && tail->next->val != signature) {
//		head = head->next;
//		tail = head;
//		tail->val = signature;
//
//	}
//
//	if (tail->next == NULL)
//		return false;
//
//	return true;
//}
