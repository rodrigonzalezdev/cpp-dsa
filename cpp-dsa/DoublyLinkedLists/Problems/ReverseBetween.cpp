#include "../DoublyLinkedList.h"

void DoublyLinkedList::reverseBetween(int index1, int index2) // O(n)
{
	if (length == 0 || index1 < 0 || index2 <= index1 || index2 >= length) return;

	Node dummy(0);
	Node* before = &dummy;
	before->next = head;

	for (int i = 0; i < index1; i++)
	{
		before = before->next;
	}

	Node* current = before->next;

	for (int i = 0; i < index2 - index1; i++)
	{
		Node* toMove = current->next;

		current->next = toMove->next;

		if (toMove->next) toMove->next->prev = current;

		toMove->next = before->next;
		before->next->prev = toMove;

		before->next = toMove;
		toMove->prev = before;

		
	}

	head = dummy.next;
	head->prev = nullptr;

	if (current->next == nullptr) tail = current;
}