#include "DoubleList.h"

DoubleList* DoubleList::instance = nullptr;

//제일 뒤쪽에 노드를 추가
void DoubleList::Push_Back(int _data)
{
    Node* newNode = CreateNode(_data);
    if (count == 0)
    {
        head = newNode;
        tail = newNode;
    }
    else
    {
        newNode->left = tail;
        tail->right = newNode;
        tail = tail->right;
    }

    count++;
}

//제일 앞쪽에 노드를 추가
void DoubleList::Push_Front(int _data)
{
    Node* newNode = CreateNode(_data);
    if (count == 0)
    {
        head = newNode;
        tail = newNode;
    }
    else
    {
        newNode->right = head;
        head->left = newNode;
        head = head->left;
    }

    count++;
}

//new Node만 들어 주는거
Node* DoubleList::CreateNode(int _data)
{
    Node* new_node = new Node;
    new_node->data = _data;
    new_node->left = nullptr;
    new_node->right = nullptr;
    return new_node;
}

//제일 뒤쪽 노드 데이터를 반환 하고 노드를 삭제
int DoubleList::Pop_Back()
{
    if (count == 0)
    {
        cout << "노드가 없습니다." << endl;
        return 0;
    }
    else
    {
        Node* temp = tail;
        int test = temp->data;//tail에 있는 값 저장
        tail = tail->left;//tail을 왼쪽 노드로 이동
        delete temp;
        count--;
        return test;
    }
}

//제일 앞쪽 노드 데이터를 반환하고 노드를 삭제
int DoubleList::Pop_Front()
{
    if (count == 0)
    {
        cout << "노드가 없습니다." << endl;
        return 0;
    }
    else
    {
        Node* temp = head;
        int test = temp->data;//tail에 있는 값 저장
        head = head->right;//tail을 왼쪽 노드로 이동
        delete temp;
        count--;
        return test;
    }
}

//노드가 있는지 없는지 체크
bool DoubleList::Empty()
{
    if (count == 0)
    {
        return false;
    }
    return true;
}

//모든 노드를 지우기
void DoubleList::Clear()
{
    if (count == 0)
    {
        cout << "노드가 없습니다." << endl;
        return;
    }
    else
    {
        Node* temp = head;
        for (int i = 0; i < count - 1; i++)
        {
            head = head->right;
            delete temp;
            temp = head;
        }
        delete head;
        head = nullptr;
        tail = nullptr;

        count = 0;
    }
}

//해당되는 인덱스 노드에 값을 삽입
void DoubleList::Insert(int _index, int _data)
{
    if (count == 0)
    {
        cout << "노드가 없습니다." << endl << endl;
        return;
    }
    if (_index < 0 || _index >= count)
    {
        cout << "인덱스가 범위를 벗어났습니다." << endl << endl;
        return;
    }
    else
    {
        Node* temp = head;
        Node* newNode = CreateNode(_data);

        if (_index == 0)
        {
            newNode->right = head;
            head->left = newNode;
            head = head->left;
        }
        else
        {
            for (int i = 0; i < _index - 1; i++)
            {
                temp = temp->right;
            }
            newNode->right = temp->right;
            temp->right->left = newNode;
            newNode->left = temp;
            temp->right = newNode;
        }

        count++;
    }
}

//해당되는 인덱스 노드를 카운트 만큼 만든다음 값을 만든 노드에 전부 삽입
void DoubleList::Insert(int _index, int _count, int _data)
{
    for (int i = 0; i < _count; i++)
    {
        Get()->Insert(_index + i, _data);
    }
}

//해당되는 인덱스 노드를 지움
void DoubleList::DeleteNode(int _index)
{
    if (count == 0)
    {
        cout << "노드가 없습니다." << endl << endl;
        return;
    }
    if (_index < 0 || _index >= count)
    {
        cout << "인덱스가 범위를 벗어났습니다." << endl << endl;
        return;
    }
    else
    {
        Node* temp = head;
        if (_index == 0)
        {
            head = head->right;
            delete temp;
        }
        else
        {
            if (_index == count - 1)
            {
                tail = tail->left;
            }
            for (int i = 0; i < _index; i++)
            {
                temp = temp->right;
            }
            Node* test = temp->left;
            test->right = temp->right;
            temp->left = test;
            delete temp;
        }

        count--;
    }
}

//모든 노드를 출력
void DoubleList::PrintAll()
{
    if (Get()->count == 0)
    {
        cout << "노드가 없습니다." << endl << endl;
    }
    else
    {
        cout << "head가 가르키는 값 : " << Get()->head->data << endl;
        cout << "tail가 가르키는 값 : " << Get()->tail->data << endl;

        Node* test = Get()->head;
        for (int i = 0; i < Get()->count; i++)
        {
            cout << i << "번째 노드가 가르키는 값 : " << test->data << endl;
            test = test->right;
        }
    }
}
