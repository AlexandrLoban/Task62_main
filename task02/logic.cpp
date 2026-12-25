#include "logic.h"

void reverse_recursion(int* array, int first, int last) {
	if (first >= last) {
		return;
	}

	int temp = array[first];
	array[first] = array[last];
	array[last] = temp;

	reverse_recursion(array, first + 1, last - 1);
}

void get_reverse(int* array, int size) {
	if (array == nullptr or size <= 1) {
		return;
	}

	reverse_recursion(array, 0, size - 1);
}
