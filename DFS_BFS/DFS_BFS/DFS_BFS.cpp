#include "DFS_BFS.h"

Graph* Graph::instance = nullptr;

//그래프 초기화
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

//간선 추가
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

//해당 노드에 연결된 모든 간선 보여주기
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
		cout << "[" << temp->node << "] -> ";
		temp = temp->next;
	}

	cout << "nullptr" << endl;
}

//정점을 방문했는지 아닌지 판별
bool Graph::VisitVertex(bool node)
{
	return false;
}

//DFS(깊이 탐색)
void Graph::DepthFirstSearch(int node)
{
	stack<int> stack;
	vector<int> vector;

	stack.push(graph[node]->node);
	vector.push_back(graph[node]->node);

	while (!stack.empty())
	{
		Node* current = graph[stack.top()];
		Node* temp = current->next;
		cout << current->node << " ";
		stack.pop();

		while (temp != nullptr)
		{
			bool value = true;
			for (auto i : vector)
			{
				if (i == temp->node)
				{
					value = false;
					break;
				}
			}

			if (value == true)
			{
				stack.push(temp->node);
				vector.push_back(temp->node);
				break;
			}

			temp = temp->next;
		}
	}
	cout << endl;
}

//BFS(넓이 탐색)
void Graph::BreadthFirstSearch(int node)//node는 탐색의 기준
{
	queue<int> queue;
	vector<int> vector;

	queue.push(graph[node]->node);
	vector.push_back(graph[node]->node);

	while (!queue.empty())
	{
		Node* current = graph[queue.front()];
		Node* temp = current->next;
		cout << current->node << " ";
		queue.pop();

		while (temp != nullptr)
		{
			bool value = true;
			for (auto i : vector)
			{
				if (i == temp->node)
				{
					value = false;
					break;
				}
			}

			if (value == true)
			{
				queue.push(temp->node);
				vector.push_back(temp->node);
			}

			temp = temp->next;
		}
	}
	cout << endl;
}

//내부구현 정점초기화
Node* Graph::CreateNode(int data)
{
	Node* newNode = new Node;
	newNode->node = data;
	newNode->next = nullptr;
	return newNode;
}