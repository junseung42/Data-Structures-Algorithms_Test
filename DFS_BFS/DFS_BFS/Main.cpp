#include <iostream>
#include "DFS_BFS.h"

using namespace std;

enum Scene
{
	INITIALIZEGRAPH,
	ADDEDGE,
	SHOWGRAPHEDGE,
	DEPTHFIRSTSEARCH,
	BREADTHFIRSTSEARCH,
};

void Test();

int grap_count = 0;
int _from = 0;
int _to = 0;
int _node = 0;

int main()
{
	while (true)
	{
		int SetScene = 0;
		cout << "0 = InitializeGraph, 1 = AddEdge, 2 = ShowGraphEdge, 3 = DepthFirstSearch, 4 = BreadthFirstSearch" << endl;
		cout << "가고싶은 함수를 고르세요" << endl;
		cin >> SetScene;

		switch (SetScene)
		{
		case INITIALIZEGRAPH:
			cout << "그래프 생성 개수 : ";
			cin >> grap_count;
			cout << endl;
			Graph::Get()->InitializeGraph(grap_count);
			Test();
			break;
		case ADDEDGE:
			cout << "기준 노드(정점) : ";
			cin >> _from;
			cout << endl;
			cout << "간선 노드(정점) : ";
			cin >> _to;
			cout << endl;
			Graph::Get()->AddEdge(_from, _to);
			Test();
			break;
		case SHOWGRAPHEDGE:
			cout << "노드 : ";
			cin >> _node;
			cout << endl;
			Graph::Get()->ShowGraphEdge(_node);
			cout << endl;
			Test();
			break;
		case DEPTHFIRSTSEARCH:
			cout << "시작점(노드) : ";
			cin >> _node;
			cout << endl;
			Graph::Get()->DepthFirstSearch(_node);
			break;
		case BREADTHFIRSTSEARCH:
			cout << "시작점(노드) : ";
			cin >> _node;
			cout << endl;
			Graph::Get()->BreadthFirstSearch(_node);
			Test();
			break;
		default:
			break;
		}
	}
	return 0;
}

void Test()
{
	if (Graph::Get()->graph == nullptr)
	{
		cout << "노드(정점)가 없습니다" << endl;
		return;
	}

	for (int i = 0; i < grap_count; i++)
	{
		Node* temp = Graph::Get()->graph[i];
		cout << "graph[" << i << "] -> ";

		while (temp != nullptr)
		{
			cout << "[" << temp->node << "] -> ";
			temp = temp->next;
		}

		cout << "nullptr" << endl;
	}
}