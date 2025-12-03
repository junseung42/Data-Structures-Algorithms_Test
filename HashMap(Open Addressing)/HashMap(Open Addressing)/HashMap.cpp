#include "HashMap.h"

HashMap* HashMap::instance = nullptr;

void HashMap::Add(int key, int value)
{
    if (table == nullptr)
    {
        table = new Node* [TABLE_SIZE];

        for (int i = 0; i < TABLE_SIZE; i++)//초기화
        {
            table[i] = nullptr;
        }

        int index = key % 10;//value의 1의자리 숫자만 들어감
        table[index] = new Node{ key, value };
        count++;
    }
    else
    {
        for (int i = 0; i < TABLE_SIZE; i++)
        {
            if (table[i] != nullptr && table[i]->key == key)
            {
                cout << "이미 해당 키가 존재합니다!" << endl;
                return;
            }
        }

        int index = key % 10;
        if (count != TABLE_SIZE)//인덱스 칸이 비어 있다면
        {
            if (table[index] == nullptr)//해당 키 값의 배열에 데이터가 없으면
            {
                table[index] = new Node{ key, value };
                count++;
            }
            else//해당 키 값의 배열에 데이터가 이미 있으면
            {
                for (int i = 1; i < TABLE_SIZE - index; i++)//배열의 뒷부분 검색
                {
                    if (table[index + i] == nullptr)
                    {
                        table[index + i] = new Node{ key, value };
                        count++;
                        return;
                    }
                }

                for (int i = 0; i < index; i++)//배열의 앞 부분 검색
                {
                    if (table[i] == nullptr)
                    {
                        table[i] = new Node{ key, value };
                        count++;
                        break;
                    }
                }
            }
        }
        else
        {
            cout << "더 이상 데이터를 추가할 수 없습니다!" << endl;
        }
    }
}

bool HashMap::GetValue(int key, int& outValue)
{
    if (table == nullptr)
    {
        cout << "해시맵이 초기화되지 않았습니다!" << endl;
        return false;
    }

    int index = key % 10;
    if (table[index] == nullptr)
    {
        return false;
    }
    for (int i = 0; i < TABLE_SIZE; i++)
    {
        if (table[i] != nullptr && table[i]->key == key)
        {
            outValue = table[i]->data;//참조를 해서 데이터를 함수 밖에서 데이터를 부를수있음
            return true;
        }
    }
    return false;
}

void HashMap::Remove(int _key)
{
    if (table == nullptr)
    {
        cout << "해시맵이 초기화되지 않았습니다!" << endl;
        return;
    }

    int index = _key % 10;
    if (table[index] == nullptr)
    {
        cout << "해당 키가 존재하지 않습니다" << endl;
    }
    else
    {
        for (int i = 0; i < TABLE_SIZE - index; i++)
        {
            if (table[index + i]->key == _key)
            {
                table[index + i]->data = 0;
                table[index + i]->key = 0;

                delete table[index + i];
                table[index + i] = nullptr;

                count--;
                return;
            }
        }
        for (int i = 0; i < index; i++)
        {
            if (table[i]->key == _key)
            {
                table[i]->data = 0;
                table[i]->key = 0;

                delete table[i];
                table[i] = nullptr;

                count--;
            }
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

    return count;
}

void HashMap::Clear()
{
    for (int i = 0; i < TABLE_SIZE; i++)
    {
        delete table[i];
        table[i] = nullptr;
    }

    delete[] table;
    table = nullptr;

    count = 0;
}
