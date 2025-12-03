#include "List.h"

ArrayList* ArrayList::instance = nullptr;

//추가
void ArrayList::AddNode(int _data)
{
    int* test = new int[++count];
    cout << "count: " << count << endl;
    if (count > 1)
    {
        for (int i = 0; i < count - 1; i++)
        {
            test[i] = data[i];
        }
    }
    test[count - 1] = _data;

    delete[] data;
    data = nullptr;

    data = test;
}

//값 삽입(순서 == _index)
void ArrayList::InsertNode(int _index, int _data)
{
    int* test = new int[++count];
    cout << "count: " << count << endl;
    if (_index >= count || _index < 0)
    {
        cout << "넣을 공간이 없습니다." << endl;
        delete[] test;
        return;
    }
    for (int i = 0, j = 0; i < count; i++)
    {
        if (i == _index)
        {
            test[i] = _data;
            j = 1;
        }
        else
        {
            test[i] = data[i - j];
        }
    }

    delete[] data;
    data = nullptr;

    data = test;
}

//값 삽입(순서 == _index, 갯수 == _count)
void ArrayList::InsertNode(int _index, int _count, int _data)//2,3,4
{
    int* test = new int[count += _count];
    cout << "count: " << count << endl;
    if (_index >= count || _index < 0)
    {
        cout << "넣을 공간이 없습니다." << endl;
        delete[] test;
        return;
    }
    for (int i = 0, j = 0; i < count; i++)
    {
        if (i == _index)
        {
            for (int x = 0; x < _count; x++)
            {
                test[i] = _data;
                i++;
            }
            i--;
        }
        else
        {
            test[i] = data[j];
            j++;
        }
    }

    delete[] data;
    data = nullptr;

    data = test;
}

//데이터 변경(순서 == _index)
void ArrayList::UpdateNode(int _index, int _data)
{
    int* test = new int[count];
    cout << "count: " << count << endl;
    if (_index >= count || _index < 0)
    {
        cout << "넣을 공간이 없습니다." << endl;
        delete[] test;
        return;
    }
    for (int i = 0, j = 0; i < count; i++)
    {
        if (i == _index)
        {
            test[i] = _data;
        }
        else
        {
            test[i] = data[i];
        }
    }

    delete[] data;
    data = nullptr;

    data = test;
}

//값 제거(값 == _data)
void ArrayList::DeleteNodeData(int _data)//해당되는 데이터를 가진 배열은 다 지우기
{
    int num = 0;
    for (int i = 0; i < count; i++)
    {
        if (data[i] == _data)
        {
            num++;
        }
    }
    int oncount = count;
    int* test = new int[count -= num];
    cout << "count: " << count << endl;
    for (int i = 0, j = 0, x = 0; i < oncount; i++)
    {
        if (data[i] == _data)
        {
            x++;
        }
        if(data[i] != _data)
        {
            test[j] = data[j + x];
            j++;
        }
    }

    delete[] data;
    data = nullptr;

    data = test;
}

//값 제거(순서 == _index)
void ArrayList::DeleteIndex(int _index)
{
    int oncount = count;

    if (count == 1 && _index == 0)
    {
        delete[] data;
        data = nullptr;
        count = 0;
        return;
    }

    int* test = new int[--count];
    cout << "count: " << count << endl;

    if (_index >= oncount || _index < 0)
    {
        cout << "넣을 공간이 없습니다." << endl;
        delete[] test;
        return;
    }
    for (int i = 0, j = 0, x = 0; i < oncount; i++)
    {
        if (i == _index)
        {
            continue;
        }
        else
        {
            test[j] = data[i];
            j++;
        }
    }

    delete[] data;
    data = nullptr;

    data = test;
}

//모든 값 삭제
void ArrayList::ClearAllNode()
{
    delete[] data;
    data = nullptr;
    count = 0;
}

//원하는 값의 정보 불러오기(순서 == _index)
int ArrayList::GetNodeData(int _index)
{
    return data[_index];
}

//현재 List크기
int ArrayList::GetListSize()
{
    return count;
}

//현재 데이터가 비어 있는지 아닌지
bool ArrayList::IsEmpty()
{
    if (count == true)
    {
        return true;
    }
    return false;
}

//모든 node 출력
void ArrayList::PrintAll()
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