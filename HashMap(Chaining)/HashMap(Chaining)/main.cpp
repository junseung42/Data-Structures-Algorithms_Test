#include <iostream>
#include "HashMap.h"

using namespace std;

enum Scene
{
	ADD,
	GETVALUE,
	REMOVE,
	COUNT,
	CLEAR,
};

void Test();

//key는 의미있는 뜻
//배열은 그냥 순차적
int _key = 0;
int _value = 0;

int main()
{

	while (true)
	{
		int SetScene = 0;
		cout << "0 = Add, 1 = GetValue, 2 = Remove, 3  = Count, 4 = Clear" << endl;
		cout << "가고싶은 함수를 고르세요" << endl;
		cin >> SetScene;

		switch (SetScene)
		{
		case ADD:
			cout << "키 값 : ";
			cin >> _key;
			cout << endl;
			cout << "value 값 : ";
			cin >> _value;
			cout << endl;
			HashMap::Get()->Add(_key, _value);
			Test();
			break;
		case GETVALUE:
			cout << "키 값 : ";
			cin >> _key;
			cout << endl;
			cout << _key << " 키 값에 있는 데이터 : " << HashMap::Get()->GetValue(_key) << endl << endl;
			Test();
			break;
		case REMOVE:
			cout << "키 값 : ";
			cin >> _key;
			cout << endl;
			HashMap::Get()->Remove(_key);
			Test();
			break;
		case COUNT:
			cout << "모든 노드의 개수는 : " << HashMap::Get()->Count() << endl;
			Test();
			break;
		case CLEAR:
			HashMap::Get()->Clear();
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
	if (HashMap::Get()->table == nullptr)
	{
		cout << "해시맵이 초기화되지 않았습니다!" << endl;
	}
	else
	{
		for (int i = 0; i < TABLE_SIZE; i++)
		{
			if (HashMap::Get()->table[i] == nullptr)
			{
				cout << i << "번째 인덱스에는 노드가 없습니다." << endl;
			}
			else
			{
				cout << i << "번째 인덱스의 데이터 값 : " << endl;

				Node* temp = HashMap::Get()->table[i];
				int count = 0;
				while (temp != nullptr)
				{
					cout << count << "번째 키 값 : " << temp->key << ", 노드 값 : " << temp->data << endl;
					count++;
					temp = temp->hashNext;
				}
			}
		}
	}	
}