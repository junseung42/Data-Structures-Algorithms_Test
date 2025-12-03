#include <iostream>
#include "SingleList.h"

using namespace std;

enum Scene
{
	ADDNODE,
	INSERTNODE,
	UPDATENODE,
	DELETENODEDATA,
	DELETEINDEX,
	CLEARALLNODE,
	GETNODEDATA,
	GETLISTSIZE,
	ISEMPTY,
	PRINTALL,
};

void Test();

int __data = 0;
int __index = 0;

int main()
{

	while (true)
	{
		int SetScene = 0;
		cout << "0 = AddNode, 1 = InsertNode, 2 = UpdateNode, 3 = DeleteNodeData, 4 = DeleteIndex, 5 = ClearAllNode, 6 = GetNodeData, 7 = GetListSize, 8 = IsEmpty, 9 = PrintAll" << endl;
		cout << "가고싶은 함수를 고르세요" << endl;
		cin >> SetScene;

		switch (SetScene)
		{
		case ADDNODE:
			cout << "들어갈 값 : ";
			cin >> __data;
			cout << endl;
			SingleList::Get()->AddNode(__data);
			Test();
			break;
		case INSERTNODE:
			cout << "들어갈 값 : ";
			cin >> __data;
			cout << endl;
			cout << "들어갈 인덱스 : ";
			cin >> __index;
			cout << endl;
			SingleList::Get()->InsertNode(__index, __data);
			Test();
			break;
		case UPDATENODE:
			cout << "들어갈 값 : ";
			cin >> __data;
			cout << endl;
			cout << "들어갈 인덱스 : ";
			cin >> __index;
			cout << endl;
			SingleList::Get()->UpdateNode(__index, __data);
			Test();
			break;
		case DELETENODEDATA:
			cout << "들어갈 값 : ";
			cin >> __data;
			cout << endl;
			SingleList::Get()->DeleteNodeData(__data);
			Test();
			break;
		case DELETEINDEX:
			cout << "들어갈 인덱스 : ";
			cin >> __index;
			cout << endl;
			SingleList::Get()->DeleteIndex(__index);
			Test();
			break;
		case CLEARALLNODE:
			SingleList::Get()->ClearAllNode();
			Test();
			break;
		case GETNODEDATA:
			cout << "들어갈 인덱스 : ";
			cin >> __index;
			cout << endl;
			cout << "리턴 값 : " << SingleList::Get()->GetNodeData(__index) << endl;
			Test();
			break;
		case GETLISTSIZE:
			cout << "리스트의 크기 : " << SingleList::Get()->GetListSize() << endl;
			Test();
			break;
		case ISEMPTY:
			if (SingleList::Get()->IsEmpty() == true)
			{
				cout << "비어있음" << endl;
			}
			else
			{
				cout << "값이 있음" << endl;
			}
			Test();
			break;
		case PRINTALL:
			SingleList::Get()->PrintAll();
			break;
		default:
			break;
		}
	}
	return 0;
}

void Test()
{
	Node* temp = SingleList::Get()->head;
	if (temp == nullptr) {
		cout << "리스트가 비어 있습니다." << endl;
		return;
	}
	else
	{
		for (int i = 0; i < SingleList::Get()->count; i++)
		{
			cout << i << "번쨰의 노드 값 : " << temp->data << endl;
			temp = temp->next;
		}
	}
}