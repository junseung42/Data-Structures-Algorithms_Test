#include <iostream>
#include "Stack.h"

using namespace std;

enum Scene
{
	CLEAR,
	COUNT,
	ISEMPTY,
	PUSH,
	POP,
	PICK
};

void Test_Array();

int push_data;//Push함수의 매개변수에 들어갈 값

int main()
{

	while (true)
	{
		int scenemanager = 0;
		cout << "가고싶은 함수를 선택하세요." << endl;
		cout << "0 = Clear, 1 = Count, 2 = IsEmpty, 3 = Push, 4 = Pop, 5 = Pick" << endl << endl;
		cin >> scenemanager;

		switch (scenemanager)
		{
		case 0:
#pragma region Clear
			Stack::Get()->Clear();
			Test_Array();
#pragma endregion
			break;
		case 1:
#pragma region Count
			cout << "값이 들어가 있는 배열의 수 : " << Stack::Get()->Count() << endl;
			Test_Array();
#pragma endregion
			break;
		case 2:
#pragma region IsEmpty
			if (Stack::Get()->IsEmpty() == true)
			{
				cout << "값이 들어 있지 않습니다." << endl;
			}
			else
			{
				cout << "값이 들어 있습니다." << endl;
			}
			Test_Array();
			break;
#pragma endregion
			break;
		case 3:
#pragma region Push
			cout << "Push함수에 들어갈 값을 입력하세요 : ";
			cin >> push_data;
			if (Stack::Get()->Push(push_data) == true)
			{
				cout << "리턴값 : true" << endl;
			}
			else
			{
				cout << "리턴값 : false" << endl;
			}
			Test_Array();
#pragma endregion
			break;
		case 4:
#pragma region Pop
			cout << Stack::Get()->Pop() << endl;
			Test_Array();
#pragma endregion
			break;
		case 5:
#pragma region Pick
			cout << Stack::Get()->Pick() << endl;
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
	cout << "index : " << Stack::Get()->index << endl;
	cout << "data[0] : [" << Stack::Get()->data[0] << "]" << endl;
	cout << "data[1] : [" << Stack::Get()->data[1] << "]" << endl;
	cout << "data[2] : [" << Stack::Get()->data[2] << "]" << endl;
	cout << "data[3] : [" << Stack::Get()->data[3] << "]" << endl;
	cout << "data[4] : [" << Stack::Get()->data[4] << "]" << endl << endl;
}