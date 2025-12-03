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
		{
			int result;
			cout << "키 값 : ";
			cin >> _key;
			cout << endl;
			if (HashMap::Get()->GetValue(_key, result))
			{
				cout << "값은: " << result << endl;
			}
			else
			{
				cout << "해당 키가 없습니다." << endl;
			}
			Test();
			break;
		}
		case REMOVE:
			cout << "키 값 : ";
			cin >> _key;
			cout << endl;
			HashMap::Get()->Remove(_key);
			Test();
			break;
		case COUNT:
			cout << TABLE_SIZE << "의 테이블중 " << HashMap::Get()->Count() << "이 할당되어 있습니다." << endl;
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
	for (int i = 0; i < TABLE_SIZE; i++)
	{
		if (HashMap::Get()->table[i] != nullptr)
		{
			cout << i << "번째 인덱스 -- " << "키 값 : " << HashMap::Get()->table[i]->key << ", 데이터 : " << HashMap::Get()->table[i]->data << endl;
		}
		else
		{
			cout << i << "번째 인덱스 -- " << "비어있음" << endl;
		}
	}
}