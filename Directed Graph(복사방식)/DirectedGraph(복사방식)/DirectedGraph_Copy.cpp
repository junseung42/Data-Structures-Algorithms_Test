//유향 그래프 복사방식 규칙
//정점(Node): 정점 번호를 가진 헤드 노드
//정점 생성 graph[i] = CreateNode(i);
//간선 추가 (양방향 필수)
//간선 삭제 (양방향 필수)
//탐색할 땐 visited[] 필수
//순환 구조 가능
//객체는 항상 복사된다
//출력 시에는 .next만 따라가면 된다
//정점 상태는 외부에서 관리
//복사방식에서 값을 가지고 while을 하면 무한루프 조심

#include "DirectedGraph_Copy.h"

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
	
	 // from → to
    Node* newEdge1 = CreateNode(to);
    newEdge1->next = graph[from]->next;
    graph[from]->next = newEdge1;

    // to → from (양방향 연결)
    Node* newEdge2 = CreateNode(from);
    newEdge2->next = graph[to]->next;
    graph[to]->next = newEdge2;
}

//간선 삭제하기(복사방식)
void Graph::DeleteEdge(int from, int to)
{
	if (graph == nullptr)
	{
		cout << "그래프가 없습니다" << endl;
		return;
	}
	if (from < 0 || from >= Node_Count || to < 0 || to >= Node_Count)
	{
		cout << "from, to 인덱스가 범위를 벗어났습니다" << endl;
		return;
	}

	Node* temp1 = graph[from];
	Node* del1 = nullptr;

	while (temp1->next != nullptr)
	{
		del1 = temp1;
		temp1 = temp1->next;

		if (temp1->data == to)
		{
			del1->next = temp1->next;
			delete temp1;
			return;
		}
	}

	Node* temp2 = graph[to];
	Node* del2 = nullptr;

	while (temp2->next != nullptr)
	{
		del2 = temp2;
		temp2 = temp2->next;

		if (temp2->data == from)
		{
			del2->next = temp2->next;
			delete temp2;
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
		cout << "[" << temp->data << "] <-> ";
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