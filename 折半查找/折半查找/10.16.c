/*一个整型有序数组的二分查找*/ 

#define _CRT_SECURE_NO_WARNINGS 0
#include <stdio.h>
int find_num(int arr[], int y, int sz)
{
	int left = 0;
	int right = sz - 1;
	while(left<=right)
	{
		int mid = left + (right - left) / 2;
		if (arr[mid] > y)
			right = mid - 1;
		else if (arr[mid] < y)
			left = mid + 1;
		else
			return mid;

	}
	return -1;
}

int main()
{
	int arr[15] = { 1,2,3,4,5,6,7,8,9,10,11,12,13,14,15 };
	int k=5;
	scanf("&d", &k);
	int t = sizeof(arr)/ sizeof(arr[0]);
	int ret = find_num(arr,k,t);
	if (ret == -1)
		printf("未找到");
	else
		printf("找到了,下标为：%d", ret);

	return 0;
}