#include <iostream>
#include "CircularList.h"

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
	ISEMPTY,
	PRINTALL,
	COUNT,
};

void Test();

int __data = 0;
int __index = 0;

int main()
{

	while (true)
	{
		int SetScene = 0;
		cout << "0 = AddNode, 1 = InsertNode, 2 = UpdateNode, 3 = DeleteNodeData, 4 = DeleteIndex, 5 = ClearAllNode, 6 = GetNodeData, 7 = IsEmpty, 8 = PrintAll, 9 = count" << endl;
		cout << "가고싶은 함수를 고르세요" << endl;
		cin >> SetScene;

		switch (SetScene)
		{
		case ADDNODE:
			cout << "들어갈 값 : ";
			cin >> __data;
			cout << endl;
			CircularList::Get()->AddNode(__data);
			Test();
			break;
		case INSERTNODE:
			cout << "들어갈 값 : ";
			cin >> __data;
			cout << endl;
			cout << "들어갈 인덱스 : ";
			cin >> __index;
			cout << endl;
			CircularList::Get()->InsertNode(__index, __data);
			Test();
			break;
		case UPDATENODE:
			cout << "들어갈 값 : ";
			cin >> __data;
			cout << endl;
			cout << "들어갈 인덱스 : ";
			cin >> __index;
			cout << endl;
			CircularList::Get()->UpdateNode(__index, __data);
			Test();
			break;
		case DELETENODEDATA:
			cout << "들어갈 값 : ";
			cin >> __data;
			cout << endl;
			CircularList::Get()->DeleteNodeData(__data);
			Test();
			break;
		case DELETEINDEX:
			cout << "들어갈 인덱스 : ";
			cin >> __index;
			cout << endl;
			CircularList::Get()->DeleteIndex(__index);
			Test();
			break;
		case CLEARALLNODE:
			CircularList::Get()->ClearAllNode();
			Test();
			break;
		case GETNODEDATA:
			cout << "들어갈 인덱스 : ";
			cin >> __index;
			cout << endl;
			cout << __index << "번째 인덱스에 있는값 : " << CircularList::Get()->GetNodeData(__index) << endl << endl;
			Test();
			break;
		case ISEMPTY:
			if (CircularList::Get()->IsEmpty() == false)
			{
				cout << "리스트가 없음" << endl;
			}
			else
			{
				cout << "리스트가 있음" << endl;
			}
			Test();
			break;
		case PRINTALL:
			CircularList::Get()->PrintAll();
			break;
		case COUNT:
			cout << CircularList::Get()->Count() << "개의 노드가 있음" << endl;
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
	if (CircularList::Get()->count == 0)
	{
		cout << "리스트가 비어있습니다." << endl;
	}
	else
	{
		cout << "tail이 가리키고 있는 값 : " << CircularList::Get()->tail->data << endl;

		Node* temp = CircularList::Get()->tail->next; // 첫 번째 노드부터 출력

		for (int i = 0; i < CircularList::Get()->count; i++)
		{
			cout << i << "번째 노드 값 : " << temp->data << endl;
			temp = temp->next; // 다음 노드로 이동
		}
	}
}