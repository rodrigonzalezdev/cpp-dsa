#pragma once

class Node
{
public:
	int value;
	Node* next;
	Node* prev;

	Node(int value);
};

class DoublyLinkedList
{
private:
	Node* head;
	Node* tail;
	int length;

public:
	DoublyLinkedList(int value);
	~DoublyLinkedList();

	void printList() const;

	void append(int value);
	void removeLast();
	void prepend(int value);
	void removeFirst();
	Node* get(int index);
	bool set(int index, int value);
	bool insert(int index, int value);
	void remove(int index);


	// Leetcode problems

	bool isPalindrome() const; // O(n)
	void reverse(); // O(n)
	void partitionList(int value); // O(n)
	void reverseBetween(int index1, int index2); // O(n)
	void swapPairs(); // O(n)

};