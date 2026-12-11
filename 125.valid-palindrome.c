#include <ctype.h>
#include <stdio.h>
#include <stdbool.h>
#include <string.h>


bool isPalindrome(char* s);

int main() {
	char s[] = "A man, a plan, a canal: Panama";
	printf("TRUTHNESS:%d", isPalindrome(s));
}

// @leet start

bool isPalindrome(char* s) {
	int i = 0;
	int j = strlen(s) - 1;
	while (i < j) {
		while ( !isalnum((unsigned char)s[i]) && i < j )
			++i;
		while ( !isalnum((unsigned char)s[j]) && i < j )
			--j;

		if (tolower((unsigned char)s[i]) != tolower((unsigned char)s[j]))
			return false;

		++i;
		--j;
	}
	return true;
}

// @leet end
