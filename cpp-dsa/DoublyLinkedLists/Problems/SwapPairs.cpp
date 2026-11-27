#include "../DoublyLinkedList.h"

void DoublyLinkedList::swapPairs() // O(n)
{
	if (!head || length == 1) return;

	Node dummy(0);
	dummy.next = head;

	Node* before = &dummy;

	Node* temp1 = before->next;

	while (temp1 && temp1->next)
	{
		Node* temp2 = temp1->next;

		if (temp2->next) temp2->next->prev = temp1;

		temp1->next = temp2->next;

		temp2->next = temp1;

		temp1->prev = temp2;

		temp2->prev = before;

		before->next = temp2;

		before = temp1;
		temp1 = temp1->next;
	}

	head = dummy.next;
	head->prev = nullptr;

	if (before->next == nullptr) tail = before;
}