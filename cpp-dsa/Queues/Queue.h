#pragma once

// Node class
class Node
{
public:
	int value;
	Node* next;

	Node(int value);
};

// Queue class
class Queue
{
private:
	Node* first;
	Node* last;
	int length;

public:
	Queue(int value);
	~Queue();

	void printQueue() const;

	void enqueue(int value);
	int dequeue();
};