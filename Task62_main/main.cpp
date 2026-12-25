#include "logic.h"


// решил все таски сделать в одном проекте



int main() {
	int size;
	do {
		system("cls");
		cout << "Input size: ";
		cin >> size;

	} while (size <= 0);

	int* array = new int[size];
	cout << "Input elements of a sequence: ";
	for (int i = 0; i < size; i++) {
		cin >> array[i];
	}

	cout << "Recursion result: " << find_sum(array, size) << endl;
	cout << "Cycle result: " << find_sum2(array, size) << endl;

	get_reverse(array, size);
	cout << "Reversed sequence: ";
	for (int i = 0; i < size; i++) {
		cout << array[i] << " ";
	}
	cout << endl;

	delete[] array;
	return 0;
}