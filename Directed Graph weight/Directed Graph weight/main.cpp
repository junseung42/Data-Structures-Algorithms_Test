#include <iostream>
#include "DirectedGraph_Copy_weight.h"

using namespace std;

enum Scene
{
	INITIALIZEGRAPH,
	ADDEDGE,
	DELETEEDGE,
	SHOWGRAPHEDGE,
};

void Test();

int Node_count = 0;
int _from = 0;
int _to = 0;
int _node = 0;
int _weight = 0;

int main()
{
	while (true)
	{
		int SetScene = 0;
		cout << "0 = InitializeGraph, 1 = AddEdge, 2 = DeleteEdge, 3 = ShowGraphEdge" << endl;
		cout << "가고싶은 함수를 고르세요" << endl;
		cin >> SetScene;

		switch (SetScene)
		{
		case INITIALIZEGRAPH:
			cout << "몇개의 노드 생성 : ";
			cin >> Node_count;
			cout << endl;
			Graph::Get()->InitializeGraph(Node_count);
			Test();
			break;
		case ADDEDGE:
			cout << "기준 노드(정점) : ";
			cin >> _from;
			cout << endl;
			cout << "간선 노드(정점) : ";
			cin >> _to;
			cout << endl;
			cout << "간선 노드(정점) : ";
			cin >> _weight;
			cout << endl;
			Graph::Get()->AddEdge(_from, _to, _weight);
			Test();
			break;
		case DELETEEDGE:
			cout << "기준 노드(정점) : ";
			cin >> _from;
			cout << endl;
			cout << "간선 노드(정점) : ";
			cin >> _to;
			cout << endl;
			Graph::Get()->DeleteEdge(_from, _to);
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
		default:
			break;
		}
	}
	return 0;
}

//출력시 처음 나오는 정점의 숫자는 헤드 노드이기 때문에 혼동X
void Test()
{
	if (Graph::Get()->graph == nullptr)
	{
		cout << "노드(정점)가 없습니다" << endl;
		return;
	}

	for (int i = 0; i < Node_count; i++)
	{
		Node* temp = Graph::Get()->graph[i];
		cout << "graph[" << i << "] -> ";

		while (temp != nullptr)
		{
			cout << "[도착 정점 : " << temp->data << ", 가중치 : "<< temp->weight << "] -> ";
			temp = temp->next;
		}

		cout << "nullptr" << endl;
	}
}