#include <stdio.h>
#include <string.h>

// Time complexity: O(n)
// Space Complexity: O(n)

int isPalindromeRecursive(const char *str, int left, int right) {
	if(left>= right) return 1;
	
	if(str[left] != str[right]) return 0;
	
	return isPalindromeRecursive(str, left+1, right-1);
}

int main() {
	const char *word1 = "radar";
	const char *word2 = "hello";
	
	printf("\"%s\" is palindrome? %s\n",
	       word1, isPalindromeRecursive(word1, 0, (int)strlen(word1) - 1) ? "Yes" : "No");
	       
	printf("\"%s\" is palindrome? %s\n",
	       word2, isPalindromeRecursive(word2, 0, (int)strlen(word2) - 1) ? "Yes" : "No");
	       
	return 0;
		
}


