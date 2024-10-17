#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <string.h>


int main()
{
	printf("»œ’Êø¥£°\n");
	Sleep(2000);

	char arr1[] = "you are a big sb!!!";
	char arr2[] = "*******************";
	int i = 0;
	int t = strlen(arr2) - 1;
	while (i <= t)
	{
		system("cls");
		arr2[i] = arr1[i];		
		arr2[t] = arr1[t];
		printf("%s\n", arr2);
		Sleep(500);
		i++;
		t--;
	}
	return 0;
}