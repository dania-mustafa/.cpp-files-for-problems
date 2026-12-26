// NODE BASED STACK IMPLEMENTATION

#include <iostream>
using namespace std;

class IntStack {
public:
	// Constructor
	IntStack(int size) {
		stackArray = new int[size];
		stackSize = size;
		top = -1;
		cout << "--- Stack Created ---\n";
	}
	// Destructor 
	~IntStack(void) {
		delete[] stackArray;
		cout << "\n--- Stack Destroyed ---\n";
	}

	// Function to check if stack is empty
	bool isEmpty(void) { return (top == -1); }

	// Function to check if stack is empty
	bool isFull(void) { return (top == stackSize - 1); }

	// Function to push the argument onto the stack
	bool push(int num) {
		if (isFull()) {
			cout << "Stack is FULL. Element cannot be pushed.\n";
			return false;
		}
		top++;
		stackArray[top] = num;
		return true;
	}

	// Function to pop value from the top of the stack and return it as a reference
	bool pop(int& num) {
		if (isEmpty()) {
			cout << "Stack is EMPTY. Element cannot be popped.\n";
			return false;
		}
		num = stackArray[top];
		top--;
		return true;
	}

	// Display function
	void displayStack(void) {
		if (isEmpty()) {
			cout << "Stack is EMPTY.\n";
			return;
		}
		for (int a = 0; a <= top; a++) {
			cout << stackArray[a];
			if (a < top) cout << "->";
		}
		cout << endl;
	}

private:
	int* stackArray;
	int stackSize;
	int top;
};

int main() {
	int size;
	cout << "Enter the size of stack: ";
	cin >> size;
	IntStack stack(size);
	int catchVar;
	cout << "Enter values to push(-1 to STOP): ";
	while (cin >> catchVar && catchVar != -1 && !stack.isFull()) {
		stack.push(catchVar);
	}
	stack.displayStack();
	cout << "Popping all values: ";
	while (!stack.isEmpty()) {
		stack.pop(catchVar);
		stack.displayStack();
	}
	return 0;
}