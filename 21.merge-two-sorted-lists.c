#include <stdio.h>

struct ListNode {
    int val;
    struct ListNode *next;
};

struct ListNode* mergeTwoLists(struct ListNode* list1, struct ListNode* list2);

int main(void) {
	int size = 3;
	struct ListNode nodes_1[size];
	struct ListNode nodes_2[size];

	nodes_1[0] = (struct ListNode){1, &nodes_1[1]};
	nodes_2[0] = (struct ListNode){1, &nodes_2[1]};
	nodes_1[1] = (struct ListNode){2, &nodes_1[2]};
	nodes_2[1] = (struct ListNode){3, &nodes_2[2]};
	nodes_1[2] = (struct ListNode){4, NULL};
	nodes_2[2] = (struct ListNode){4, NULL};

	//for (int i = 0; i < size; ++i) {
	//	nodes_1[i].val = 2*(i+1);
	//	nodes_1[i].next = (i < size-1) ? &nodes_1[i+1]: NULL;

	//	nodes_2[i].val = 3*(i+1);
	//	nodes_2[i].next = (i < size-1) ? &nodes_2[i+1] : NULL;
	//}

	struct ListNode *result = mergeTwoLists(&nodes_1[0], &nodes_2[0]);

	printf("ANS: ");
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
struct ListNode* mergeTwoLists(struct ListNode* list1, struct ListNode* list2) {
	if (list1 == NULL) return list2;
	if (list2 == NULL) return list1;

	struct ListNode dummy = {0, NULL};
	struct ListNode *current = &dummy;

	while (list1 != NULL && list2 != NULL) {
		if (list1->val <= list2->val) {
			current->next = list1;
			list1 = list1->next;
		}
		else {
			current->next = list2;
			list2 = list2->next;
		}

		current = current->next;
	}

	current->next = (list1 != NULL) ? list1 : list2; // append if there is leftover list

	return dummy.next;
}
// @leet end

// WARNING: GRAVEYARD OF JANKY INVARIANT: "boundary [current->val; current->next->val], inside it I insert applicable secondary list elements, then advance"

//struct ListNode* mergeTwoLists(struct ListNode* list1, struct ListNode* list2) {
//	struct ListNode *current;
//	struct ListNode *insertable;
//
//	if (list1 == NULL) return list2;
//	if (list2 == NULL) return list1;
//
//	current = (list1->val <= list2->val) ? list1 : list2;
//	if (list1->val <= list2->val) {
//		current = list1;
//		insertable = list2;
//	}
//	else {
//		current = list2;
//		insertable = list1;
//	}
//
//	struct ListNode *head_default = current;
//	struct ListNode *head_insertable = insertable;
//
//	while (current->next != NULL && insertable != NULL) {
//		if (current->val <= insertable->val && insertable->val <= current->next->val) {
//			head_insertable = insertable->next;
//
//			insertable->next = current->next;
//			current->next = insertable;
//
//			insertable = head_insertable;
//		}
//
//		current = current->next;
//		//printf("%p\n", (void *)current->next);
//	}
//	current->next = head_insertable;
//	head_insertable = NULL;
//
//	return head_default;
//}
