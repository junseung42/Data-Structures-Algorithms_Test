#include "Dijikstra.h"

Dijikstra* Dijikstra::instance = nullptr;

void Dijikstra::InitializeGraph(int nodeCount)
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
		graph[i] = CreateNode(i, 0);
	}
	Node_Count = nodeCount;
}

void Dijikstra::AddEdge(int from, int to, int cost)
{
	if (Dijikstra::Get()->graph == nullptr)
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
	Node* newEdge1 = CreateNode(to, cost);
	newEdge1->next = graph[from]->next;
	graph[from]->next = newEdge1;

	// to → from (양방향 연결)
	Node* newEdge2 = CreateNode(from, cost);
	newEdge2->next = graph[to]->next;
	graph[to]->next = newEdge2;
}

void Dijikstra::ShowGraphEdge(int node)
{
	if (Dijikstra::Get()->graph == nullptr)
	{
		cout << "노드(정점)가 없습니다" << endl;
		return;
	}
	if (node < 0 || node >= Node_Count)
	{
		cout << "from 인덱스가 범위를 벗어났습니다" << endl;
		return;
	}

	Node* temp = Dijikstra::Get()->graph[node];
	cout << "graph[" << node << "] -> ";

	while (temp != nullptr)
	{
		cout << "[도착 정점 : " << temp->node << ", 가중치 : " << temp->cost << "] -> ";
		temp = temp->next;
	}

	cout << "nullptr" << endl;
}

bool Dijikstra::VisitVertex(int node)
{

	return false;
}

void Dijikstra::Dijikstra_(int node)
{
	PriorityQueue pq;//그래프를 이동하여 최적의 경로를 찾음
	vector<int> array(Node_Count, INT_MAX);//최적의 경로 기록

	Node* temp = graph[node];
	pq.Push(0, temp->node);
	array[node] = 0;

	while (!pq.IsEmpty())
	{
		Node_ top = pq.Pop();
		temp = graph[top.data];

		while (temp != nullptr)
		{
			if (array[temp->node] > temp->cost + top.priority)
			{
				array[temp->node] = temp->cost + top.priority;
				pq.Push(temp->cost + top.priority, temp->node);
			}
			temp = temp->next;
		}
	}

	for (int i = 0; i < Node_Count; i++) {
		cout << "시작점부터 " << i << "까지의 최단 거리: ";
		if (array[i] == INT_MAX)
			cout << "도달 불가 (INF)";
		else
			cout << array[i];
		cout << endl;
	}
}

Node* Dijikstra::CreateNode(int data, int cost)
{
	Node* newNode = new Node;
	newNode->node = data;
	newNode->next = nullptr;
	newNode->cost = cost;
	return newNode;
}