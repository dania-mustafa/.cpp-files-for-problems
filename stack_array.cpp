// ARRAY BASED STACK IMPLEMENTATION

#include <iostream>
using namespace std;

class Stack {
private:
	int* stackArray;
	int stackSize;
	int top;

	// Function to check if a stack is empty
	bool isEmpty() {
		return (top == -1);
	}

	// Function to check if a stack is empty
	bool isFull() {
		return (top == stackSize - 1);
	}

	// Function to get value at the top of the stack
	int getTop() {
		return stackArray[top];
	}

public:

	// Constructor
	Stack(int size = 10) {
		stackSize = size;
		stackArray = new int[stackSize];
		top = -1;
	}

	// Function to push a value onto stack
	bool push(int value) {
		if (isFull()) {
			cout << "Cannot push; stack full.\n";
			return false;
		}
		top++;
		stackArray[top] = value;
		cout << "Value " << value << " pushed onto stack.\n";
		return true;
	}

	// Function to pop value from stack's top
	bool pop(int& value) {
		if (isEmpty()) {
			cout << "Cannot pop; stack is empty.\n";
			return false;
		}
		value = stackArray[top];
		cout << "Value " << value << " popped from the stack.\n";
		top--;
		return true;
	}

	// Function to display the stack from bottom to top
	void display() {
		cout << "\n(Bottom to top):\n";
		for (int i = 0; i < top + 1; i++) {
			cout << stackArray[i] << endl;
		}
		cout << "(Top to Bottom):\n";
		for (int j = top; j >= 0; j--) {
			cout << stackArray[j] << endl;
		}
	}

	// Function to display value at the top of the stack
	void Top() {
		cout << "Top is: " << getTop() << endl;
	}

	// Destructor
	~Stack() {
		delete[] stackArray;
	}
};

int main() {
	cout << "Enter the size of the stack: ";
	int size; cin >> size;
	Stack s(size);

	int value;
	for (int i = 0; i < size; i++) {
		cout << "Enter " << i + 1 << " value: ";
		cin >> value; s.push(value);
	}

	s.display();

	s.Top();

	return 0;
}