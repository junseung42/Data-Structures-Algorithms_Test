#include <iostream>
#include "DoubleList.h"

using namespace std;

enum Scene
{
	PUSH_BACK,
	PUSH_FRONT,
	CREATENODE,
	POP_BACK,
	POP_FRONT,
	EMPTY,
	CLEAR,
	INSERT,
	INSERT_,
	DELETENODE,
	PRINTALL,
};

void Test();

int __data = 0;
int __index = 0;
int __count = 0;

int main()
{

	while (true)
	{
		int SetScene = 0;
		cout << "0 = Push_Back, 1 = Push_Front, 2 = CreateNode, 3 = Pop_Back, 4 = Pop_Front, 5 = Empty, 6 = Clear, 7 = Insert, 8 = Insert_, 9 = DeleteNode, 10 = PrintAll" << endl;
		cout << "가고싶은 함수를 고르세요" << endl;
		cin >> SetScene;

		switch (SetScene)
		{
		case PUSH_BACK:
			cout << "넣을 값 : ";
			cin >> __data;
			cout << endl;
			DoubleList::Get()->Push_Back(__data);
			Test();
			break;
		case PUSH_FRONT:
			cout << "넣을 값 : ";
			cin >> __data;
			cout << endl;
			DoubleList::Get()->Push_Front(__data);
			Test();
			break;
		case CREATENODE:
			Test();
			break;
		case POP_BACK:
		{
			int value = DoubleList::Get()->Pop_Back();
			if (value != 0)
			{
				cout << "제일 뒤쪽에 있던 값 : " << value << endl << endl;
			}
			Test();
			break;
		}
		case POP_FRONT:
		{
			int value = DoubleList::Get()->Pop_Front();
			if (value != 0)
			{
				cout << "제일 앞쪽에 있던 값 : " << value << endl << endl;
			}
			Test();
			break;
		}
		case EMPTY:
			if (DoubleList::Get()->Empty() == false)
			{
				cout << "노드가 없습니다." << endl << endl;
			}
			else
			{
				cout << "노드가 있습니다." << endl << endl;
				Test();
			}
			break;
		case CLEAR:
			DoubleList::Get()->Clear();
			Test();
			break;
		case INSERT:
			cout << "들어갈 값 : ";
			cin >> __data;
			cout << endl;
			cout << "들어갈 인덱스 : ";
			cin >> __index;
			cout << endl;
			DoubleList::Get()->Insert(__index, __data);
			Test();
			break;
		case INSERT_:
			cout << "들어갈 값 : ";
			cin >> __data;
			cout << endl;
			cout << "들어갈 인덱스 : ";
			cin >> __index;
			cout << endl;
			cout << "들어갈 개수 : ";
			cin >> __count;
			cout << endl;
			DoubleList::Get()->Insert(__index, __count, __data);
			Test();
			break;
		case DELETENODE:
			cout << "들어갈 인덱스 : ";
			cin >> __index;
			cout << endl;
			DoubleList::Get()->DeleteNode(__index);
			Test();
			break;
		case PRINTALL:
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
	if (DoubleList::Get()->count == 0)
	{
		cout << "노드가 없습니다." << endl << endl;
	}
	else
	{
		cout << "head가 가르키는 값 : " << DoubleList::Get()->head->data << endl;
		cout << "tail가 가르키는 값 : " << DoubleList::Get()->tail->data << endl;

		Node* test = DoubleList::Get()->head;
		for (int i = 0; i < DoubleList::Get()->count; i++)
		{
			cout << i << "번째 노드가 가르키는 값 : " << test->data << endl;
			test = test->right;
		}
	}
}