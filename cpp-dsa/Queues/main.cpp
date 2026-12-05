#include "Queue.h"

#include <iostream>

int main()
{
	Queue myQueue(1);

	myQueue.enqueue(2);

	myQueue.enqueue(3);

	myQueue.printQueue();



	return 0;
}