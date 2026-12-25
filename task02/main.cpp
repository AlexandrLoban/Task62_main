#include "logic.h"

int main() {
	int size;
	cout << "Input size: ";
	cin >> size;

	if (size <= 0) {
		return 0;
	}

	int* array = new int[size];
	cout << "Input elements of a sequence: ";
	for (int i = 0; i < size; i++) {
		cin >> array[i];
	}

	get_reverse(array, size);

	cout << "Reversed sequence: ";
	for (int i = 0; i < size; i++) {
		cout << array[i] << " ";
	}
	cout << endl;

	delete[] array;
	return 0;
}
