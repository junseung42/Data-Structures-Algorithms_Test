#include <iostream>

using namespace std;

#define SWAP(a,b) {int temp; temp = a; a = b; b = temp;}

void MergeSort(int* pNum, int left, int right);
void Show(int* pArray, int num);

void main()
{
	int array[10] = { 4,2,8,6,0,5,1,7,3,9 };
	MergeSort(array, 0, 9);
}

void MergeSort(int* pNum, int left, int right)
{
	if (left >= right) return;

	Show(pNum, 10);
	int i = left;
	int j = right;
	int piv = (left + right) / 2;

	if (pNum[i] > pNum[piv])
	{
		SWAP(pNum[i], pNum[piv]);
		piv--;
	}
	MergeSort(pNum, left, piv);//왼쪽

	if (pNum[i] > pNum[j])
	{
		SWAP(pNum[i], pNum[j]);
		piv++;
	}
	MergeSort(pNum, piv + 1, right);//오른쪽
}

void Show(int* pArray, int num)
{
	for (int i = 0; i < num; i++)
	{
		cout << pArray[i] << " ";
	}

	cout << endl;
}