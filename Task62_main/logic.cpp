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


	reverse_recursion(array, 0, size - 1);
}
