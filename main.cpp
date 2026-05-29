#include <Windows.h>
#include <stdio.h>
#include "stack.h"

int main(VOID)
{

	pMyStack stackBoy = fCreateStack();

	fDisplayStack(stackBoy);

	for (INT i = 0; i < MAX_LENGTH + 2; i++) {
		fPush(stackBoy, i);
	}

	fDisplayStack(stackBoy);

	for (INT i = 0; i < MAX_LENGTH + 2; i++) {
		fPop(stackBoy);
	}

	fDisplayStack(stackBoy);

	printf(" ============================================\n  +++++++++++++    PART 2    +++++++++++++++\n ============================================\n\n");

	pLLStack pStack = fCreateLLStack();

	for (INT i = 0; i < 4; i++) {
		fLLStackPush(pStack, i);
	}
	
	fLLAppend(pStack, 1337);

	for (INT i = 0; i < 6; i++) {
		fLLStackPop(pStack);
	}

	fLLAppend(pStack, 31337);

	 return 0;
}

