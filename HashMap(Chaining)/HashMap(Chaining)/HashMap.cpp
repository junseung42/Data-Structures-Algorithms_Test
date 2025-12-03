#include "HashMap.h"

HashMap* HashMap::instance = nullptr;

void HashMap::Add(int key, int value)
{
	if (table == nullptr)//처음 한번
	{
		table = new Node* [TABLE_SIZE];
		int index = key % 10;

		for (int i = 0; i < TABLE_SIZE; i++)
		{
			table[i] = nullptr;
		}

		table[index] = new Node{ key, value, nullptr };
	}
	else
	{
		int index = key % 10;
		Node* test = table[index];
		while (test != nullptr)
		{
			if (test->key == key)
			{
				cout << "해당 키는 이미 있습니다." << endl;
				return;
			}
			test = test->hashNext;
		}

		if (table[index] == nullptr)//테이블 인덱스에 노드가 없는 경우
		{
			table[index] = new Node{ key, value, nullptr };
		}
		else//테이블 인덱스에 이미 노드가 있는경우
		{
			//앞쪽으로 추가
			Node* temp = table[index];
			Node* newNode = new Node{ key, value, nullptr };
			table[index] = newNode;
			newNode->hashNext = temp;

			////뒤쪽으로 추가
			//Node* temp = table[index];
			//while (temp->hashNext != nullptr)
			//{
			//	temp = temp->hashNext;
			//}
			//
			//temp->hashNext = new Node{ key, value, nullptr };
			//return;
		}
	}
}

int HashMap::GetValue(int key)
{
	if (table == nullptr)
	{
		cout << "해시맵이 초기화되지 않았습니다!" << endl;
		return 0;
	}

	int index = key % 10;
	Node* temp = table[index];
	while (temp != nullptr)
	{
		if (temp->key == key)
		{
			return temp->data;
		}

		temp = temp->hashNext;
	}
	return 0;
}

void HashMap::Remove(int key)
{
	if (table == nullptr)
	{
		cout << "해시맵이 초기화되지 않았습니다!" << endl;
		return;
	}

	int index = key % 10;
	Node* temp = table[index];

	if (temp->key == key)//처음 부분
	{
		Node* del = temp;
		table[index] = temp->hashNext;
		delete del;
		if (table[index] == nullptr)
		{
			delete[] table;
			table = nullptr;
		}
	}
	else
	{
		while (temp != nullptr)
		{
			if (temp->hashNext->key == key)//중간부분 + 끝 부분
			{
				Node* del = temp->hashNext;
				Node* _temp = del->hashNext;

				delete del;
				temp->hashNext = _temp;
				return;
			}

			temp = temp->hashNext;
		}
	}
}

int HashMap::Count()
{
	if (table == nullptr)
	{
		cout << "해시맵이 초기화되지 않았습니다!" << endl;
		return 0;
	}

	int count = 0;
	for (int i = 0; i < TABLE_SIZE; i++)
	{
		if (table[i] != nullptr)
		{
			Node* temp = table[i];
			while (temp != nullptr)
			{
				count++;
				temp = temp->hashNext;
			}
		}
	}

	return count;
}

void HashMap::Clear()
{
	if (table == nullptr)
	{
		cout << "해시맵이 초기화되지 않았습니다!" << endl;
		return;
	}

	for (int i = 0; i < TABLE_SIZE; i++)
	{
		if (table[i] != nullptr)
		{
			Node* temp = table[i];
			while (temp != nullptr)
			{
				Node* del = temp;
				temp = temp->hashNext;
				delete del;
			}
		}
	}
	delete[] table;
	table = nullptr;
}