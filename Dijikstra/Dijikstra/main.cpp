#include <iostream>
#include "Dijikstra.h"

using namespace std;

enum Scene
{
	INITIALIZEGRAPH,
	ADDEDGE,
	SHOWGRAPHEDGE,
	VISITVERTEX,
	DIJIKSTRA_,
};

void Test();

int grap_count = 0;
int _from = 0;
int _to = 0;
int _node = 0;
int _cost = 0;

int main()
{
	while (true)
	{
		int SetScene = 0;
		cout << "0 = InitializeGraph, 1 = AddEdge, 2 = ShowGraphEdge, 3 = VisitVertex, 4 = Dijikstra_" << endl;
		cout << "가고싶은 함수를 고르세요" << endl;
		cin >> SetScene;

		switch (SetScene)
		{
		case INITIALIZEGRAPH:
			cout << "그래프 생성 개수 : ";
			cin >> grap_count;
			cout << endl;
			Dijikstra::Get()->InitializeGraph(grap_count);
			Test();
			break;
		case ADDEDGE:
			cout << "기준 노드(정점) : ";
			cin >> _from;
			cout << endl;
			cout << "간선 노드(정점) : ";
			cin >> _to;
			cout << endl;
			cout << "가중치 : ";
			cin >> _cost;
			cout << endl;
			Dijikstra::Get()->AddEdge(_from, _to, _cost);
			Test();
			break;
		case SHOWGRAPHEDGE:
			cout << "노드 : ";
			cin >> _node;
			cout << endl;
			Dijikstra::Get()->ShowGraphEdge(_node);
			cout << endl;
			Test();
			break;
		case VISITVERTEX:
			Test();
			break;
		case DIJIKSTRA_:
			cout << "노드 : ";
			cin >> _node;
			cout << endl;
			Dijikstra::Get()->Dijikstra_(_node);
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
	if (Dijikstra::Get()->graph == nullptr)
	{
		cout << "노드(정점)가 없습니다" << endl;
		return;
	}

	for (int i = 0; i < grap_count; i++)
	{
		Node* temp = Dijikstra::Get()->graph[i];
		cout << "graph[" << i << "] <--> ";

		while (temp != nullptr)
		{
			cout << "[노드 : " << temp->node << ", 가중치 : " << temp->cost << "] <--> ";
			temp = temp->next;
		}

		cout << "nullptr" << endl;
	}
}