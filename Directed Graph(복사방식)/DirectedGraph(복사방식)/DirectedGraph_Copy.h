#pragma once
#include <iostream>

using namespace std;

struct Node
{
	int data;
	Node* next;
	bool check;//순환구조 무한루프 방지용
};

class Graph
{
public:
	Node** graph = nullptr;
public:
	void InitializeGraph(int nodeCount);
	void AddEdge(int from, int to);
	void DeleteEdge(int node, int deleteEdge);
	void ShowGraphEdge(int node);
private:
	Node* CreateNode(int data);
private:
	int Node_Count;//현재 노드의 개수
private:
	static Graph* instance;
public:
	static Graph* Get()
	{
		if (instance == nullptr)
		{
			instance = new Graph;
		}
		return instance;
	}
};