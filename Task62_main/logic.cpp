#include "logic.h"


int recursion(int* array, int size) {
	if (size == 1) {
		return array[0];
	}

	return recursion(array, size - 1) + array[size - 1];
}

int find_sum(int* array, int size) {
	if (array == nullptr or size <= 0) {
		return -1;
	}
	return recursion(array, size);
}

// ----

int find_sum2(int* array, int size) {
	if (array == nullptr or size <= 0) {
		return -1;
	}
	int sum = 0;

	for (int i = 0; i < size; i++)
	{
		sum += array[i];

	}

	return sum;
}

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
