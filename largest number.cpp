#include <iostream>
using namespace std;

void largestFourNumber(int arr[], int size) {
	int largest[4] = { 0,0,0,0 };
	for(int i = 0; i < size; i++){
		int current = arr[i];
		if (current > largest[0]) {
			largest[3] = largest[2];
			largest[2] = largest[1];
			largest[1] = largest[0];
			largest[0] = current;
		}
		else if (current > largest[1]) {
			largest[3] = largest[2];
			largest[2] = largest[1];
			largest[1] = current;
		}
		else if (current > largest[2]) {
			largest[3] = largest[2];
			largest[2] = current;
		}
		else if (current > largest[3]) {
			largest[3] = current;
		}
	}
	cout << "Largest four numbers are: ";
	for (int i = 0; i < 4; i++) {
		cout << largest[i] << " ";
	}
}
int main() {
	
	int n;
	cout << "How many numbers do you want to enter? ";
	cin >> n;

	int* numbers = new int[n];

	cout << "Please enter numbers: ";

	for (int i = 0; i < n; i++) {
		cin >> numbers[i];
	}
	largestFourNumber(numbers, n);
	delete[] numbers;
	return 0;
}