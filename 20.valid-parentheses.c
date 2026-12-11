#include <stdio.h>
#include <stdbool.h>
#include <string.h>

bool isValid(char* s);
void array_printf(int arr[], int size);

int main(void) {
	char s[] = "([])";

	printf("TRUTHNESS:%d\n", isValid(s));
	return 0;
	
}

// @leet start
typedef struct bracket_pair {
	char opening;
	char closing;
} bracket_pair;

bool find_matching(bracket_pair brackets[], int size, char closing, char *opening) {
	for (int i = 0; i < size; ++i) {
		if (closing == brackets[i].closing) {
			*opening = brackets[i].opening;
			return true;
		}

	}

	return false;
}

bool isValid(char* s) {
	bracket_pair brackets[] = {
		{ '(', ')' },
		{ '[', ']' },
		{ '{', '}' }
	};
	int size = sizeof(brackets)/sizeof(brackets[0]);

	int stack[10005];
	int top = -1;

	for (size_t i = 0; i < strlen(s); ++i) {
		char opening;
		if (find_matching(brackets, size, s[i], &opening)) {
			if (top >= 0 && stack[top] == opening) {
				top--;
			}
			else {
				return false;
			}
		}
		else {
			stack[++top] = s[i];
		}
	}

	if (top == -1) {
		return true;
	}
	else {
		return false;
	}
}
// @leet end

void array_printf(int arr[], int size) {
	printf(">> ");
	for (int i = 0; i < size; ++i) {
		printf("%c ", arr[i]);
	}
	printf("<<\n");
}

