#include <iostream>
#include "List.h"

using namespace std;

enum Scene
{
	ADDNODE,
	INSERTNODE,
	INSERTNODE2,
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
int __count = 0;

int main()
{
	
	while (true)
	{
		int SetScene = 0;
		cout << "0 = AddNode, 1 = InsertNode, 2 = InsertNode, 3 = UpdateNode, 4 = DeleteNodeData, 5 = DeleteIndex, 6 = ClearAllNode, 7 = GetNodeData, 8 = GetListSize, 9 = IsEmpty, 10 = PrintAll" << endl;
		cout << "가고싶은 함수를 고르세요" << endl;
		cin >> SetScene;

		switch (SetScene)
		{
		case ADDNODE:
			#pragma region AddNode
			cout << "추가할 값 : ";
			cin >> __data;
			cout << endl;
			ArrayList::Get()->AddNode(__data);
			Test();
#pragma endregion
			break;
		case INSERTNODE:
			#pragma region InsertNode
			cout << "추가할 값 : ";
			cin >> __data;
			cout << endl;
			cout << "몇 번째 칸 : ";
			cin >> __index;
			cout << endl;
			ArrayList::Get()->InsertNode(__index, __data);
			Test();
#pragma endregion
			break;
		case INSERTNODE2:
			#pragma region InsertNode
			cout << "추가할 값 : ";
			cin >> __data;
			cout << endl;
			cout << "몇 번째 칸 : ";
			cin >> __index;
			cout << endl;
			cout << "몇 개 : ";
			cin >> __count;
			cout << endl;
			ArrayList::Get()->InsertNode(__index, __count, __data);
			Test();
#pragma endregion
			break;
		case UPDATENODE:
			#pragma region UpdateNode
			cout << "추가할 값 : ";
			cin >> __data;
			cout << endl;
			cout << "몇 번째 칸 : ";
			cin >> __index;
			cout << endl;
			ArrayList::Get()->UpdateNode(__index, __data);
			Test();
#pragma endregion
			break;
		case DELETENODEDATA:
			#pragma region MyReDeleteNodeDatagion
			cout << "삭제할 값 : ";
			cin >> __data;
			cout << endl;
			ArrayList::Get()->DeleteNodeData(__data);
			Test();
#pragma endregion
			break;
		case DELETEINDEX:
			#pragma region DeleteIndex
			cout << "삭제할 인덱스 : ";
			cin >> __index;
			cout << endl;
			ArrayList::Get()->DeleteIndex(__index);
			Test();
#pragma endregion
			break;
		case CLEARALLNODE:
			#pragma region ClearAllNode
			ArrayList::Get()->ClearAllNode();
#pragma endregion
			break;
		case GETNODEDATA:
			#pragma region GetNodeData
			cout << "몇 번째 칸 : ";
			cin >> __index;
			cout << endl;
			cout << __index << "칸에 있는 값 : " << ArrayList::Get()->GetNodeData(__index) << endl;
			Test();
#pragma endregion
			break;
		case GETLISTSIZE:
			#pragma region MyRegion
			cout << "할당 되어있는 배열의 개수 : " << ArrayList::Get()->GetListSize() << endl;
#pragma endregion
			Test();
			break;
		case ISEMPTY:
			#pragma region IsEmpty
			if (ArrayList::Get()->IsEmpty() == true)
			{
				cout << "값이 들어있습니다." << endl;
			}
			else
			{
				cout << "값이 들어있지 않습니다." << endl;
			}
			Test();
#pragma endregion
			break;
		case PRINTALL:
			#pragma region MyRegion
			ArrayList::Get()->PrintAll();
			Test();
#pragma endregion
			break;
		default:
			break;
		}
	}
	return 0;
}

void Test()
{
	cout << "배열[0] = " << ArrayList::Get()->data[0] << endl;
	cout << "배열[1] = " << ArrayList::Get()->data[1] << endl;
	cout << "배열[2] = " << ArrayList::Get()->data[2] << endl;
	cout << "배열[3] = " << ArrayList::Get()->data[3] << endl;
	cout << "배열[4] = " << ArrayList::Get()->data[4] << endl;
	cout << "배열[5] = " << ArrayList::Get()->data[5] << endl;
	cout << "배열[6] = " << ArrayList::Get()->data[6] << endl;
	cout << "배열[7] = " << ArrayList::Get()->data[7] << endl;
	cout << "배열[8] = " << ArrayList::Get()->data[8] << endl;
	cout << "배열[9] = " << ArrayList::Get()->data[9] << endl;
}