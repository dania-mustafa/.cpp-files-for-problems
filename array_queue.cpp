#include <iostream>
using namespace std;
class IntQueue {
private:
	int* queueArray;
	int queueSize;
	int front;
	int rear;
	int numItems;

public:
	// Constructor
	IntQueue(int size) {
		cout << "=== Queue Created ===\n";
		queueArray = new int[size];
		queueSize = size;
		front = rear = -1;
		numItems = 0;
	}
	// Destructor
	~IntQueue(void) {
		cout << "=== Queue Destroyed ===\n";
		delete[] queueArray;
	}
	//Function isEmpty returns true if the queue is empty, and false otherwise.
	bool isEmpty(void) {
		if (numItems == 0) return true;
		return false;
	}
	// Function isFull returns true if the queue is full, and false otherwise.
	bool isFull(void) {
		if (numItems == queueSize) return true;
		return false;
	}
	// Function enqueue inserts the value num at the rear of the queue.
	bool EnQueue(int num) {
		if (isFull()) {
			cout << "Queue is full, element cannot be added.\n";
			return false;
		}
		// Calculating new rear position
		rear = (rear + 1) % queueSize;
		// Inserting new item
		queueArray[rear] = num;
		// Updating item count
		numItems++;
		return true;
	}
	// Function dequeue removes the value at the front of the queue, and copies it into num.
	bool DeQueue(int& num) {
		if (isEmpty()) {
			cout << "Queue is empty, element cannot be removed.\n";
			return false;
		}
		// Moving front
		front = (front + 1) % queueSize;
		// Removing item
		num = queueArray[front];
		front--;
		// Updating item count
		numItems--;
		return true;
	}
	// Function to reset front and rear indices, and sets numItems to 0.
	void makeNull(void) {
		front = rear = -1;
		numItems = 0;
	}
	// Function to display queue
	void displayQueue(void) {
		if (isEmpty()) {
			cout << "Queue is EMPTY.\n";
			return;
		}
		for (int a = 0; a < numItems; a++) {
			cout << queueArray[a];
			if (a < numItems - 1) cout << " , ";
		}
		cout << endl;
	}
};
int main() {
		cout << "Enter size of queue: ";
		int size; cin >> size;
		IntQueue q(size);
		// ENQUEUING
		int item;
		cout << "--- Enqueuing Queue ---\n";
		cout << "Enter items to enqueue: ";
		for (int a = 0;a < size;a++) {
			cin >> item;
			q.EnQueue(item);
		}
		// DISPLAYING INPUT QUEUE
		cout << "--- Displaying Queue --- \n";
		q.displayQueue();
		// DEQUEUING
		cout << "--- Dequeuing Queue ---\n";
		for (int a = 0;a < size;a++) {
			q.DeQueue(item);
			q.displayQueue();
		}
		// End
		system("pause");
		return 0;
}