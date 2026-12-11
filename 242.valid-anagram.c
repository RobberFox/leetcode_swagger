#include <stdbool.h>
#include <stdio.h>
#include <string.h>

bool isAnagram(char* s, char* t);


int main() {
	char s[] = "anagram";
	char t[] = "nagaram";

	int result = isAnagram(s, t);
	printf("%d", result);
}
// @leet start

#define ALPHABET_SPAN ('z' - 'a')
struct letter_amount {
	char letter;
	int count;
};
void initiate_struct(struct letter_amount *alphabet);

bool isAnagram(char* s, char* t) {
	struct letter_amount alphabet_s[26];
	struct letter_amount alphabet_t[26];

	initiate_struct(alphabet_s);
	initiate_struct(alphabet_t);

	int len_s = strlen(s);
	int len_t = strlen(t);

	if (len_s != len_t)
		return false;

	for(int i = 0; i < len_s; ++i) {
		++alphabet_s[s[i]-'a'].count;
		++alphabet_t[t[i]-'a'].count;
	}

	for(int i = 0; i < ALPHABET_SPAN; ++i) {
		if (alphabet_s[i].count != alphabet_t[i].count) {
			return false;
		}
	}
	return true;
}

void initiate_struct(struct letter_amount *alphabet) {
	for(int i = 0; i <= ALPHABET_SPAN; ++i) {
		alphabet[i].letter = i + 'a';
		alphabet[i].count = 0;
	}
}

// @leet end
