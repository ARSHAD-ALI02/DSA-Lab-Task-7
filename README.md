# Queue Implementation in C++

## What Is a Queue?

A queue is a linear data structure that follows the First In, First Out (FIFO) principle. The first element inserted into the queue is the first one removed. A real-world example is a line of people waiting for service: the person who arrives first is served first.

## Common Queue Operations

The main operations used in a queue are:

- enQueue: Inserts an element at the rear of the queue.
- deQueue: Removes an element from the front of the queue.
- searching: Checks whether a specific value exists in the queue.
- display: Prints all elements currently stored in the queue.
- isEmpty: Checks whether the queue has no elements.
- isFull: Checks whether the queue has reached its capacity.

## Task 1: Queue Using Array

The file [QueueWithArray.cpp](QueueWithArray.cpp) implements a queue using a fixed-size array of size 5. It uses two indexes, front and rear, to track the first and last elements.

### How It Works

- The array is initialized with front = -1 and rear = -1, which means the queue is empty.
- enQueue(int d) adds a value to the rear.
- deQueue() removes the value at the front.
- searching(int target) scans the array to find a matching value.
- display() prints the queue from front to rear.

### Important Behavior

This implementation behaves like a circular queue. When rear reaches the last position, it can move back to the start of the array if there is free space there. That makes better use of memory than a simple linear queue.

### Main Function in the Array Program

The main() function demonstrates the queue by:

1. Inserting several values with enQueue().
2. Showing the queue before removal.
3. Removing two elements with deQueue().
4. Inserting more values again.
5. Showing the updated queue after removal.
6. Searching for a specific value.

This makes the program a complete demo of insertion, deletion, traversal, and search in an array-based queue.

## Task 2: Queue Using Linked List

The file [QueueWith-linkedlist.cpp](QueueWith-linkedlist.cpp) implements a queue using a linked list. Each node stores data and a pointer to the next node.

### How It Works

- front points to the first node in the queue.
- rear points to the last node in the queue.
- enQueue(int d) creates a new node and adds it at the rear.
- deQueue() removes the node at the front.
- display() prints every node from front to the end.
- searching(int target) is intended to look for a value in the linked list.

### Important Behavior

The linked-list version is dynamic, so it does not need a fixed queue size. It grows when new nodes are inserted and shrinks when nodes are removed. This makes it more flexible than the array version because memory is allocated only when needed.

### Main Function in the Linked List Program

The main() function demonstrates the queue by:

1. Adding multiple values to the queue.
2. Displaying the full list.
3. Removing two values with deQueue().
4. Searching for a value.
5. Displaying the list again after deletion.

This shows how a queue can be managed using pointers instead of indexes.

## Conclusion

Both programs implement the same queue concept, but they use different memory structures.

- The array version is simple and fast, but it has a fixed size.
- The linked-list version is more flexible because it can grow and shrink dynamically.

Together, these two tasks clearly show how queue operations work in C++ and how the same data structure can be built in different ways depending on the problem requirements.
