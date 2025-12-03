#include <iostream>
#include "TemplateClass.h"

using namespace std;

enum Scene
{
	CLEAR,
	COUNT,
	ISEMPTY,
	PUSH,
	POP,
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
		case CLEAR:
#pragma region Clear
			TemplateClass<int>::Get()->Clear();
#pragma endregion
			break;
		case COUNT:
#pragma region Count
			cout << "배열의 수 : " << TemplateClass<int>::Get()->Count() << endl;
			if (TemplateClass<int>::Get()->Count() != 0)
			{
				Test_Array();
			}
#pragma endregion
			break;
		case ISEMPTY:
#pragma region IsEmpty
			if (TemplateClass<int>::Get()->IsEmpty() == true)
			{
				cout << "값이 들어 있지 않습니다." << endl << endl;
			}
			else
			{
				cout << "값이 들어 있습니다." << endl;
			}

			if (TemplateClass<int>::Get()->count != 0)
			{
				Test_Array();
			}
			break;
#pragma endregion
			break;
		case PUSH:
#pragma region Push
			cout << "Push함수에 들어갈 값을 입력하세요 : ";
			cin >> push_data;
			TemplateClass<int>::Get()->Push(push_data);
			Test_Array();
#pragma endregion
			break;
		case POP:
#pragma region Pop
			cout << "return : " << TemplateClass<int>::Get()->Pop() << endl;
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
	cout << "data[0] : [" << TemplateClass<int>::Get()->data[0] << "]" << endl;
	cout << "data[1] : [" << TemplateClass<int>::Get()->data[1] << "]" << endl;
	cout << "data[2] : [" << TemplateClass<int>::Get()->data[2] << "]" << endl;
	cout << "data[3] : [" << TemplateClass<int>::Get()->data[3] << "]" << endl;
	cout << "data[4] : [" << TemplateClass<int>::Get()->data[4] << "]" << endl << endl;
}