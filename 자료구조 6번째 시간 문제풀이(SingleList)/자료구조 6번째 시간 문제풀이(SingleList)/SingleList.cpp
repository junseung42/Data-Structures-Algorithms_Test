#include "SingleList.h"

SingleList* SingleList::instance = nullptr;

//node 추가
void SingleList::AddNode(int _data)
{
	Node* test = new Node;
	if (count == 0)
	{
		head = test;
		head->data = _data;
	}
	else 
	{
		Node* temp = head;
		for (int i = 1; i < count + 1; i++)
		{
			if (temp->next == nullptr)
			{
				temp->next = test;//다음 노드만드는거
				temp = temp->next;//다음 노드로 이동
				temp->data = _data;//이동한 노드에 값 넣기
			}
			else
			{
				temp = temp->next;//다음 노드로 이동
			}
		}
	}
	count++;
}

//node 삽입(순서 == _index)
//노드가 없거나 마지막 노드면 안됨
//계속 temp = temp->next;이거를 하다가 for문의 i가 _index랑 같을때 Node* tp =  temp->next 원래 다음 노드의 주소를 저장하고 temp = test새로운 노드를 중간에 추가
//temp->next = tp;로 하면 될듯
void SingleList::InsertNode(int _index, int _data)
{
	if (count == 0)
	{
		cout << "노드가 없습니다." << endl;
		return;
	}
	else
	{
		Node* test = new Node;
		test->data = _data;
		if (_index == 0)
		{
			test->next = head;
			head = test;
		}
		else
		{
			Node* temp = head;
			for (int i = 0; i < _index - 1; i++)
			{
				temp = temp->next;
			}
			Node* tp = temp->next;//원래 다음 노드의 주소를 저장
			temp->next = test;//새로운 노드
			test->next = tp;//원래 노드를 다시 연결
		}
	}
	count++;
}

//node 데이터 변경(순서 == _index)
void SingleList::UpdateNode(int _index, int _data)
{
	if (count == 0)
	{
		cout << "노드가 없습니다." << endl;
		return;
	}
	else
	{
		if (_index == 0)
		{
			head->data = _data;
		}
		else
		{
			Node* temp = head;
			for (int i = 0; i < _index; i++)
			{
				temp = temp->next;
			}
			temp->data = _data;
		}
	}
}

//node를 제거(값 == _data)
void SingleList::DeleteNodeData(int _data)
{
	if (count == 0)
	{
		cout << "노드가 없습니다." << endl;
		return;
	}
	else
	{
		Node* temp = head;
		for (int i = 0; i < count + 1; i++)
		{
			if (temp->next->data == _data)
			{
				Node* mp = temp;
				temp = temp->next;
				Node* tp = temp->next;
				delete temp;
				mp->next = tp;
				break;
			}
			temp = temp->next;
		}
	}
	count--;
}

//node를 제거(순서 == _index)
void SingleList::DeleteIndex(int _index)
{
	if (count == 0)
	{
		cout << "노드가 없습니다." << endl;
		return;
	}
	else
	{
		if (_index == 0)
		{
			Node* temp = head;
			head = head->next;//해더를 이동
			delete temp;
		}
		else
		{
			Node* temp = head;
			for (int i = 0; i < _index - 1; i++)
			{
				temp = temp->next;
			}
			Node* mp = temp;
			temp = temp->next;
			Node* tp = temp->next;
			delete temp;
			mp->next = tp;
		}
		
	}
	count--;
}

//모든 node 삭제
void SingleList::ClearAllNode()
{
	if (count == 0)
	{
		cout << "노드가 없습니다." << endl;
		return;
	}
	else
	{
		Node* temp = head->next;
		for (int i = 0; i < count - 1; i++)
		{
			Node* next = temp->next;
			delete temp;
			temp = next;
		}
		head = nullptr;
	}
	count = 0;
}

//원하는 node의 정보 불러오기(순서 == _index)
int SingleList::GetNodeData(int _index)
{
	Node* temp = head;
	if (count == 0)
	{
		cout << "노드가 없습니다." << endl;
		return 0;
	}
	else
	{
		for (int i = 0; i < _index; i++)
		{
			temp = temp->next;
		}
	}
	return temp->data;
}
//현재 List크기
int SingleList::GetListSize()
{
	return count;
}

//현재 데이터가 비어 있는지 아닌지
bool SingleList::IsEmpty()
{
	if (count == 0)
	{
		return true;
	}
	return false;
}

//모든 node 출력
void SingleList::PrintAll()
{
	Node* temp = head;
	if (temp == nullptr) {
		cout << "리스트가 비어 있습니다." << endl;
		return;
	}
	else
	{
		for (int i = 0; i < count; i++)
		{
			cout << i << "번쨰의 노드 값 : " << temp->data << endl;
			temp = temp->next;
		}
	}
}
