#include <iostream>

using namespace std;

#define SWAP(a,b) {int temp; temp = a; a = b; b = temp;}

void QuickSort(int* pNum, int left, int right);
void Show(int* pArray, int num);

int main()
{
	int array[10] = { 3,0,1,8,7,2,5,4,9,6 };
	QuickSort(array, 0, 9);

    Show(array, 10);
	return 0;
}

void QuickSort(int* pNum, int left, int right)
{
	int i = left;                      //i: 왼쪽에서 오른쪽으로 탐색
	int j = right;                     //j: 오른쪽에서 왼쪽으로 탐색
	int pivot = pNum[(left + right) / 2]; //pivot: 중간값 (기준값)

	//i와 j가 교차할 때까지 반복 → 분할 과정
	while (i <= j)
	{
		//pivot보다 큰 값을 만날 때까지 i를 오른쪽으로 이동
		while (pNum[i] < pivot)
		{
			i++;
		}
		//pivot보다 작은 값을 만날 때까지 j를 왼쪽으로 이동
		while (pNum[j] > pivot)
		{
			j--;
		}

		if (i <= j)//i와 j가 아직 교차하지 않았다면 교환
		{
			SWAP(pNum[i], pNum[j]);
			i++;//이전 인덱스는 다 검사 했기때문에 다음 칸으로 이동
			j--;//이걸해야 while문을 나갈수 있음 안하면 무한루프에 걸림
		}
	}
	
	if (left < j)//왼쪽 부분 정렬 (pivot보다 작거나 같은 값들)
	{
		QuickSort(pNum, left, j);
	}
	if (i < right)//오른쪽 부분 정렬 (pivot보다 큰 값들)
	{
		QuickSort(pNum, i, right);
	}
}

void Show(int* pArray, int num)
{
	for (int i = 0; i < num; i++)
	{
		cout << pArray[i] << " ";
	}

	cout << endl;
}