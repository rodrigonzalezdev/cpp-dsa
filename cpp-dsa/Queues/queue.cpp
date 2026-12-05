#include "Queue.h"

#include <iostream>

// Node class
Node::Node(int value) : value(value), next(nullptr)
{
}

// Queue class
Queue::Queue(int value) : first(new Node(value)), last(first), length(1)
{
}

Queue::~Queue()
{
	while (first)
	{
		Node* temp = first;
		first = first->next;
		delete temp;
	}
}

void Queue::printQueue() const
{
	Node* temp = first;

	while (temp)
	{
		std::cout << temp->value << ' ';

		temp = temp->next;
	}
}

void Queue::enqueue(int value)
{
	Node* newNode = new Node(value);

	if (length == 0)
	{
		first = newNode;
		last = newNode;
	}
	else
	{
		last->next = newNode;
		last = newNode;
	}

	length++;
}