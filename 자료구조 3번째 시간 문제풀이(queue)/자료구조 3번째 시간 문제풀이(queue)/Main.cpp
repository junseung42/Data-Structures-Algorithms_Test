#include <iostream>
#include "Queue.h"

using namespace std;

enum Scene
{
	CLEAR,
	COUNT,
	ISEMPTY,
	ENQUEUE,
	DEQUEUE,
};

void Test_Array();

int Enqueue_data = 0;

int main()
{

	while (true)
	{
		int scenemanager = 0;
		cout << "가고싶은 함수를 선택하세요." << endl;
		cout << "0 = Clear, 1 = Count, 2 = IsEmpty, 3 = Enqueue, 4 = Dequeue" << endl << endl;
		cin >> scenemanager;

		switch (scenemanager)
		{
		case CLEAR:
#pragma region Clear
			Queue::Get()->Clear();
#pragma endregion
			break;
		case COUNT:
#pragma region Count
			cout << "배열의 수 : " << Queue::Get()->Count() << endl;
			if (Queue::Get()->Count() != 0)
			{
				Test_Array();
			}
#pragma endregion
			break;
		case ISEMPTY:
#pragma region IsEmpty
			if (Queue::Get()->IsEmpty() == true)
			{
				cout << "값이 들어 있지 않습니다." << endl << endl;
			}
			else
			{
				cout << "값이 들어 있습니다." << endl;
			}

			if (Queue::Get()->count != 0)
			{
				Test_Array();
			}
			break;
#pragma endregion
			break;
		case ENQUEUE:
#pragma region Enqueue
			cout << "Push함수에 들어갈 값을 입력하세요 : ";
			cin >> Enqueue_data;
			Queue::Get()->Enqueue(Enqueue_data);
			Test_Array();
#pragma endregion
			break;
		case DEQUEUE:
#pragma region Dequeue
			cout << "retrun 값 : " << Queue::Get()->Dequeue() << endl;
			Test_Array();
#pragma endregion
			break;
		default:
			break;
		}
	}
	return 0;
}

void Test_Array()
{
	cout << "data[0] : [" << Queue::Get()->data[0] << "]" << endl;
	cout << "data[1] : [" << Queue::Get()->data[1] << "]" << endl;
	cout << "data[2] : [" << Queue::Get()->data[2] << "]" << endl;
	cout << "data[3] : [" << Queue::Get()->data[3] << "]" << endl;
	cout << "data[4] : [" << Queue::Get()->data[4] << "]" << endl << endl;
}