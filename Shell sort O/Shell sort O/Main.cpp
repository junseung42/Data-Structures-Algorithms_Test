#include <iostream>
using namespace std;

#define SWAP(a,b) {int temp; temp = a; a = b; b = temp;}

void ShellSort(int* pNum, int num);
void Show(int* pArray, int num);

void main()
{
	int array[10] = { 3,0,1,8,7,2,5,4,9,6 };
	ShellSort(array, 10);
}

void ShellSort(int* pNum, int num)
{
	Show(pNum, num);

	int gap = num;

	while (true)
	{
		if (gap % 2 == 0)
		{
			gap /= 2;
			cout << gap << endl;
		}
		else if (gap % 2 == 1)
		{
			gap /= 2;
			if (gap != 1)
			{
				gap++;
			}
			cout << gap << endl;
		}
	
		for (int i = 0; i < num - gap; i++)
		{
			if (pNum[i] > pNum[i + gap])
			{
				SWAP(pNum[i], pNum[i + gap]);
				int j = 0;
				while (true && gap == 1)
				{
					j++;
					if (pNum[i - j] > pNum[i + 1 - j])
					{
						SWAP(pNum[i - j], pNum[i + 1 - j]);
					}
					else
					{
						break;
					}
				}
			}
		}
	
		if (gap <= 1)
		{
			break;
		}
	}

	Show(pNum, num);
}

void Show(int* pArray, int num)
{
	for (int i = 0; i < num; i++)
	{
		cout << pArray[i] << " ";
	}

	cout << endl;
}