#include <Windows.h>
#include <stdio.h>
#include <iostream>
#include <cstdio>
#include <cstdlib>
#include <cmath>

#define MAX_LENGTH 10

/// <summary>
/// A Stack Structure
/// This also creates 2 custom data types (aliases)
/// MyStack is a data type shortcut for struct _MyStack_
/// pMyStack is a data type shortcut for a pointer 
/// to that structure(MyStack*)
/// </summary>
typedef struct _MyStack_
{

	INT Array[MAX_LENGTH];
	INT Top;
	INT Bottom;

}MyStack, * pMyStack;

/// <summary>
/// Initializes the Stack
/// Sets the TOP and BOTTOM of stack to -1
/// </summary>
/// <param name  to stack </returns>
pMyStack fCreateStack();

/// <summary>
/// Push function to push to the top of the stack
/// </summary>
/// <param name=""></param>
/// <param name=""></param>
/// <returns></returns>
VOID fPush(pMyStack stackBoy, INT pushNum);

/// <summary>
/// Removes the current top of stack
/// Returns the Integer
/// </summary>
/// <param name=""></param>
/// <param name=""></param>
/// <returns></returns>
INT fPop(pMyStack stackBoy);

/// <summary>
/// Count the length of the number in each spot of the arrary for MyStack
/// </summary>
/// <param name="Numb"></param>
/// <returns></returns>
INT fCountDigits(INT iNumb);

/// <summary>
/// Display the current state of MyStack with the correct number of "-" characters
/// </summary>
/// <param name="stackBoy"></param>
/// <param name="stackBoy2"></param>
VOID fDisplayStack(pMyStack stackBoy);

/// <summary>
/// Should find whatever data is at any index of the array
/// </summary>
/// <param name="stackBoy"></param>
/// <param name="findNum"></param>
/// <returns></returns>
INT fFind(pMyStack stackBoy, INT findNum);

/// <summary>
/// Next iterable item in the list
/// </summary>
typedef struct _Node_
{
	INT nData;
	struct _Node_* nNext;
}Node, *pNode;

/// <summary>
/// Stack for pointing to next node in the list
/// </summary>
typedef struct _LLStack_
{
	pNode nHead;
	UINT nNumofNodes;
	pNode nTail;
}LLStack, *pLLStack;

/// <summary>
/// Create LLStack Head
/// </summary>
pLLStack fCreateLLStack();

/// <summary>
/// create new node and shit
/// </summary>
/// <param name="pStack"></param>
/// <param name="pNodeData"></param>
VOID fLLStackPush(pLLStack pStack, INT iNodeData);

/// <summary>
/// Pop Data from Top Node then destroy Node
/// </summary>
/// <param name="pStack"></param> 
INT fLLStackPop(pLLStack pStack);

/// <summary>
/// Appends Item to the bottom of the list
/// <summary>
/// <param name="pStack","iNodeData"></param>
VOID fLLAppend(pLLStack pStack, INT iNodeData);

/// <summary>
/// Inserts Item to any point of the list
/// <summary>
/// <param name="pStack","iNodeData"></param>
VOID fLLInsert(pLLStack pStack, INT iNodeData);