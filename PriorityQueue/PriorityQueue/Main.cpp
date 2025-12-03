#include <iostream>
#include "PriorityQueue.h"

using namespace std;

enum Scene
{
	ISEMPTY,
	PUSH,
	POP,
	COUNT,
	GETCHILDINDEX,
	GETPARENTIEDEX,
	GETLEFTCHILDINDEX,
	GETRIGHTCHILDINDEX,
	SWAP,
};

void Test();

int __priority = 0;
int __data = 0;

int main()
{
	while (true)
	{
		int SetScene = 0;
		cout << "0 = IsEmpty, 1 = Push, 2 = Pop, 3 = Count, 4 = GetChildIndex, 5 = GetParentIndex, 6 = GetLeftChildIndex, 7 = GetRightChildIndex, 8 = Swap" << endl;
		cout << "가고싶은 함수를 고르세요" << endl;
		cin >> SetScene;

		switch (SetScene)
		{
		case ISEMPTY:
			if (PriorityQueue::Get()->IsEmpty() == true)
			{
				cout << "비어있음" << endl;
			}
			else
			{
				cout << "비어있지 않음" << endl;
			}
			Test();
			break;
		case PUSH:
			cout << "우선순위 : ";
			cin >> __priority;
			cout << endl;
			cout << "값 : ";
			cin >> __data;
			cout << endl;
			PriorityQueue::Get()->Push(__priority, __data);
			Test();
			break;
		case POP:
		{
			if (PriorityQueue::Get()->IsEmpty() == true)
			{
				cout << "비어있음" << endl;
			}

			Node temp = PriorityQueue::Get()->Pop();
			cout << "1번째 우선순위의 값 : " << temp.priority << ", 우선순위 : " << temp.data << endl << endl;;
			Test();
		}
		break;
		case COUNT:
			cout << PriorityQueue::Get()->Count() << "개의 값이 들어있습니다." << endl;
			Test();
			break;
		case GETCHILDINDEX:
			Test();
			break;
		case GETPARENTIEDEX:
			Test();
			break;
		case GETLEFTCHILDINDEX:
			Test();
			break;
		case GETRIGHTCHILDINDEX:
			Test();
			break;
		case SWAP:
			Test();
			break;
		default:
			break;
		}
	}
	return 0;
}

void Test()
{
	if (PriorityQueue::Get()->IsEmpty() == true)
	{
		cout << "비어있음" << endl;
		return;
	}

	for (int i = 1; i < PriorityQueue::Get()->count + 1; i++)
	{
		cout << i << "번째 우선순위의 값 : " << PriorityQueue::Get()->heap[i].data << ", 우선순위 : " << PriorityQueue::Get()->heap[i].priority << endl;
	}
}