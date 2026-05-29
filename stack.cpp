#include <Windows.h>
#include <stdio.h>
#include "stack.h"

const char* p = "------------------";

pMyStack fCreateStack()
{
	pMyStack stackBoy = (pMyStack)malloc(sizeof(MyStack));
	stackBoy->Top = -1;
	stackBoy->Bottom = -1;
	return stackBoy;
}

INT fPop(pMyStack stackBoy)
{
	if (0 > stackBoy->Top)
	{
		printf("[-] Pop:\nStack is empty, there's nothing to *POP*\n");
		return 0;
	}
	else
	{
		INT sHead = stackBoy->Array[stackBoy->Top];
		stackBoy->Array[stackBoy->Top] = 0;
		stackBoy->Top--;
		printf("[+] Here's the top %d\n", sHead);
		return 0;
	}
}

VOID fPush(pMyStack stackBoy, INT pushNum)
{
	if (stackBoy->Top + 1 >= MAX_LENGTH)
	{
		printf("[-] Push:\nStack is full, can't add %d to the top\n", pushNum);
	}
	else 
	{
		stackBoy->Top++;
		INT Indexer = stackBoy->Top;
		stackBoy->Array[Indexer] = pushNum;
		printf("[+] New item added to stack %d\n", stackBoy->Array[Indexer]);
	}
}

INT fCountDigits(INT iNumb) {
	/*
	if (0 > Numb)
	{
		Numb = abs(Numb);

		INT strLength = static_cast<int>(log10(Numb)) + 2;

		return strLength;
	}
	else
	{
		if (Numb == 0)
		{
			return 1;
		}
		else
		{
			INT strLength = static_cast<int>(log10(Numb)) + 1;

			return strLength;
		}
	}
	*/
	char buffer[16];
	sprintf_s(buffer, sizeof(buffer), "%d", iNumb);
	return strlen(buffer);
}

VOID fDisplayStack(pMyStack stackBoy)
{
	if (0 > stackBoy->Top) {
		printf("\n[-] DisplayStack:\nThere is nothing in the stack, nothing to display.\n\n");
		return;
	}

	printf("\n[+] Here is the current stack:\n");
	char bufferTB[1048];
	char bufferM[1048];
	INT iIndex = 0;
	INT iCount;

	for (INT i = 0; i <= stackBoy->Top; i++) {
		INT iResult = fCountDigits(stackBoy->Array[i]);
		iCount = sprintf_s(bufferM+iIndex, sizeof(bufferM)-iIndex, "| %d ", stackBoy->Array[i]);
		sprintf_s(bufferTB + iIndex, sizeof(bufferTB) - iIndex, "+-%.*s-", iResult, p);
		iIndex += iCount;
	}
	sprintf_s(bufferM+iIndex, sizeof(bufferM)-iIndex, "|");
	sprintf_s(bufferTB + iIndex, sizeof(bufferTB) - iIndex, "+");

	printf("%s\n%s\n%s\n\n", bufferTB, bufferM, bufferTB);

}

pLLStack fCreateLLStack() {
	pLLStack pStack = (pLLStack)malloc(sizeof(LLStack));
	pStack->nHead = NULL;
	pStack->nNumofNodes = 0;
	return pStack;
}

VOID fLLStackPush(pLLStack pStack, INT iNodeData) {
	pNode pNod = (pNode)malloc(sizeof(Node));
	pNod->nData = iNodeData;
	pNod->nNext = pStack->nHead;
	pStack->nHead = pNod;
	if (0 == pStack->nNumofNodes) {
		pStack->nTail = pNod;
	}
	pStack->nNumofNodes++;
	printf("[+] %d has been pushed into the list\n", iNodeData);
}

INT fLLStackPop(pLLStack pStack) {
	pNode oldNode;
	if (NULL == pStack->nHead) {
		printf("[-] LLStackPop Failed:\nThe List is Empty.\n");
		return 0;
	}
	printf("[+] Node Data Popped: %d\n", pStack->nHead->nData);
	oldNode = pStack->nHead;
	pStack->nHead = pStack->nHead->nNext;
	pStack->nNumofNodes--;
	free(oldNode);
	if (NULL == pStack->nHead) {
		pStack->nTail = NULL;
	}
	return 0;
}

VOID fLLAppend(pLLStack pStack, INT iNodeData) {
	if (NULL == pStack->nTail) {
		printf("[-] LLAppend Failed:\nList is empty, initiating LLPush...\n");
		fLLStackPush(pStack, iNodeData);

	}
	else {
		pNode pNod = (pNode)malloc(sizeof(Node));
		pNod->nData = iNodeData;
		pNod->nNext = NULL;
		pStack->nTail->nNext = pNod;
		pStack->nTail = pNod;
		printf("[+] %d is now the bottom of the list\n", pStack->nTail->nData);
	}
}

VOID fLLInsert(pLLStack pStack, INT iNodeData) {
	
}

