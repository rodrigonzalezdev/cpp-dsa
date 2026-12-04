#include "Stack.h"

#include <iostream>

int main()
{
	Stack myStack(1);

	myStack.push(2);

	myStack.push(3);

	myStack.printStack();

	std::cout << "***Popped " << myStack.pop() << "***\n";

	myStack.printStack();

	return 0;
}