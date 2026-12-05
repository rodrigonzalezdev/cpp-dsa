#pragma once

// Node class
class Node
{
public:
	int value;
	Node* next;

	Node(int value);
};

// Stack class
class Stack
{
private:
	Node* top;
	int height;

public:
	Stack(int value);
	~Stack();

	void printStack() const;

	void push(int value); // O(1)
	int pop(); // O(1)
};