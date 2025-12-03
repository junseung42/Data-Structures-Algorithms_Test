//유향 그래프 복사방식 규칙
//정점의 개수 = graph 배열 크기
//정점 = graph[i]
//간선은 정점 번호만 복사한 Node로 표현
//같은 정점 번호라도 객체는 다르다
//간선 연결은 단순한 연결 리스트
//출력, 탐색 시 .next만 따라가면 된다
//정점 상태는 외부 배열로 관리
#include "UnDirectedGraph_Copy.h"

Graph* Graph::instance = nullptr;

//graph 만들기(복사방식)
void Graph::InitializeGraph(int nodeCount)
{
	if (nodeCount <= 0)
	{
		cout << "graph 생성 개수는 0이나 음수일수 없습니다." << endl;
		return;
	}

	if (graph != nullptr)
	{
		for (int i = 0; i < Node_Count; i++)
		{
			Node* curr = graph[i];
			while (curr != nullptr)
			{
				Node* next = curr->next;
				delete curr;
				curr = next;
			}
			graph[i] = nullptr;
		}
		delete[] graph;
		graph = nullptr;
	}

	graph = new Node * [nodeCount];
	for (int i = 0; i < nodeCount; i++)
	{
		//graph[i]는 정점 i의 헤드 노드를 의미
		graph[i] = CreateNode(i);
	}
	Node_Count = nodeCount;
}


//간선 추가하기(복사 방식)
void Graph::AddEdge(int from, int to)
{
	if (Graph::Get()->graph == nullptr)
	{
		cout << "graph가 없습니다" << endl;
		return;
	}
	if (from >= Node_Count || from < 0)
	{
		cout << "graph의 범위를 넘어갔습니다" << endl;
		return;
	}
	if (to < 0)
	{
		cout << "정점 번호가 유효하지 않음" << endl;
		return;
	}

	Node* newEdge = CreateNode(to);
	newEdge->next = graph[from]->next;
	graph[from]->next = newEdge;
}

//간선 삭제하기(복사방식)
void Graph::DeleteEdge(int from, int to)
{
	if (graph == nullptr)
	{
		cout << "그래프가 없습니다" << endl;
		return;
	}
	if (from < 0 || from >= Node_Count)
	{
		cout << "from 인덱스가 범위를 벗어났습니다" << endl;
		return;
	}
	if (to < 0)
	{
		cout << "정점 번호가 유효하지 않음" << endl;
		return;
	}

	Node* temp = graph[from];
	Node* del = nullptr;

	while (temp->next != nullptr)
	{
		del = temp;
		temp = temp->next;

		if (temp->data == to)
		{
			del->next = temp->next;
			delete temp;
			return;
		}
	}
}

//해당 그래프가 가르키는 정점들을 보여줌
//출력시 처음 나오는 정점의 숫자는 헤드 노드이기 때문에 혼동X
void Graph::ShowGraphEdge(int node)
{
	if (Graph::Get()->graph == nullptr)
	{
		cout << "노드(정점)가 없습니다" << endl;
		return;
	}
	if (node < 0 || node >= Node_Count)
	{
		cout << "from 인덱스가 범위를 벗어났습니다" << endl;
		return;
	}

	Node* temp = Graph::Get()->graph[node];
	cout << "graph[" << node << "] -> ";

	while (temp != nullptr)
	{
		cout << "[" << temp->data << "] -> ";
		temp = temp->next;
	}

	cout << "nullptr" << endl;
}

//내부 구현
Node* Graph::CreateNode(int data)
{
	Node* newNode = new Node;
	newNode->data = data;
	newNode->next = nullptr;
	newNode->check = false;
	return newNode;
}