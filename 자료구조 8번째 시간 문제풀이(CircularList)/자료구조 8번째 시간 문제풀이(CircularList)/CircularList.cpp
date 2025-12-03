#include "CircularList.h"

CircularList* CircularList::instance = nullptr;

//추가
void CircularList::AddNode(int _data)
{
    Node* test = new Node;
    test->data = _data;//값 넣어주기

    if (count == 0)
    {
        tail = test;//tail에 노드 하나 추가
        test->next = test;//그 노드가 가르키는 주소가 자기자신
    }
    else
    {
        //먼저 test가 가르키는 주소를 tail이 가르키는 주소로 설정하면 자연스럽게 첫번째 노드를 가르킴
        //나중에 하면 답이 없음...
        test->next = tail->next;//새 노드가 첫번째 노드를 가르킴
        tail->next = test;//tail의 다음 주소에 새 노드 추가
        tail = tail->next;//마지막 노드로 tail을 이동
    }

    count++;
}

//값 삽입(순서 == _index)
void CircularList::InsertNode(int _index, int _data)
{
    if (count == 0)
    {
        cout << "노드가 없습니다." << endl;
        return;
    }
    if (_index < 0 || _index >= count)
    {
        cout << "인덱스의 값이 노드를 벗어났습니다." << endl;
        return;
    }

    Node* test = new Node;
    test->data = _data;

    if (_index == 0)
    {
        test->next = tail->next;
        tail->next = test;
    }
    else
    {
        Node* before_value = tail;//삽입하고 싶은 인덱스 노드의 하나 전 노드 값 저장 
        for (int i = 0; i < _index; i++)
        {
            before_value = before_value->next;
        }
        test->next = before_value->next;//삽입하고 싶은 인덱스 노드의 하나 후 노드 값 저장 
        before_value->next = test;
    }

    count++;
}

//데이터 변경(순서 == _index)
void CircularList::UpdateNode(int _index, int _data)
{
    if (count == 0)
    {
        cout << "노드가 없습니다." << endl;
        return;
    }
    if (_index < 0 || _index >= count)
    {
        cout << "인덱스의 값이 노드를 벗어났습니다." << endl;
        return;
    }

    Node* location_value = tail;
    for (int i = 0; i < _index + 1; i++)
    {
        location_value = location_value->next;
    }
    location_value->data = _data;
}

//값 제거(값 == _data)
void CircularList::DeleteNodeData(int _data)
{
    ////_data해당되는 데이터를 0으로 만드는 로직
    //if (count == 0)
    //{
    //    cout << "노드가 없습니다." << endl;
    //    return;
    //}
    //
    //Node* location_value = tail;
    //for (int i = 0; i < count; i++)
    //{
    //    if (location_value->data == _data)
    //    {
    //        location_value->data = 0;
    //    }
    //    location_value = location_value->next;
    //}
    // 
    //count--;
    

    //_data해당되는 노드를 삭제하는 로직
    if (count == 0)
    {
        cout << "노드가 없습니다." << endl;
        return;
    }

    Node* location_value = tail;
    for (int j = 0; j < count; j++)
    {
        if (count == 0 && tail->data == _data)
        {
            delete tail;
            tail = nullptr;
            count--;
            return;
        }
        if (tail->data = _data)
        {
            for (int i = 0; i < count - 1; i++)
            {
                tail = tail->next;
            }
            delete location_value;
            location_value = nullptr;
            location_value = tail;
            count--;
        }
    }
    
    
}

//값 제거(순서 == _index)
void CircularList::DeleteIndex(int _index)
{
    if (count == 0)
    {
        cout << "노드가 없습니다." << endl;
        return;
    }
    if (_index < 0 || _index >= count)
    {
        cout << "인덱스의 값이 노드를 벗어났습니다." << endl;
        return;
    }

    Node* location_value = tail;
    if (count == _index + 1)//tail이 가르키고 있는 노드 지우기
    {
        if (count == 1)
        {
            delete tail;
            tail = nullptr;
            count--;
            return;
        }
        else
        {
            for (int i = 0; i < count - 1; i++)//tail이전 노드로 이동
            {
                location_value = location_value->next;
            }
            location_value->next = tail->next;
            delete tail;
            tail = location_value;
        }
        
    }
    else
    {
        for (int i = 0; i < _index; i++)//tail이전 노드로 이동
        {
            location_value = location_value->next;
        }
        Node* location_value_ = location_value->next;//지울 노드 저장
        location_value->next = location_value_->next;//노드를 연결
        delete location_value_;
    }

    count--;
}

//모든 값 삭제
void CircularList::ClearAllNode()
{
    Node* location_value = tail;
    for (int i = 0; i < count - 1; i++)
    {
        tail = tail->next;
        delete location_value;
        location_value = tail;
    }
    delete location_value;
    tail = nullptr;
    count = 0;
}

//원하는 값의 정보 불러오기(순서 == _index)
int CircularList::GetNodeData(int _index)
{
    Node* location_value = tail;
    for (int i = 0; i < _index + 1; i++)
    {
        location_value = location_value->next;
    }
    return location_value->data;
}

//현재 데이터가 비어 있는지 아닌지
bool CircularList::IsEmpty()
{
    if (count == 0)
    {
        return false;
    }
    return true;
}

//모든 node 출력
void CircularList::PrintAll()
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

int CircularList::Count()
{
    return count;
}