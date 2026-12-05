#include "Stack.h"

#include <iostream>

// Node class
Node::Node(int value) : value(value), next(nullptr)
{
}

// Stack class
Stack::Stack(int value) : top(new Node(value)), height(1)
{
}

Stack::~Stack()
{
	while (top)
	{
		Node* temp = top;
		top = top->next;
		delete temp;
	}
}

void Stack::printStack() const
{
	Node* temp = top;

	while (temp)
	{
		std::cout << temp->value << '\n';

		temp = temp->next;
	}
}

void Stack::push(int value) // O(1)
{
	Node* newNode = new Node(value);
	newNode->next = top;
	
	top = newNode;

	height++;
}

int Stack::pop() // O(1)
{
	if (height == 0) return INT_MIN;

	Node* temp = top;
	int poppedValue = temp->value;

	top = top->next;

	delete temp;

	height--;

	return poppedValue;
}