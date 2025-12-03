#pragma once
#include <iostream>

using namespace std;

struct Node
{
	int data;
	int weight;
	Node* next;
};

class Graph
{
public:
	Node** graph = nullptr;
public:
	void InitializeGraph(int nodeCount);
	void AddEdge(int from, int to, int weight);
	void DeleteEdge(int node, int deleteEdge);
	void ShowGraphEdge(int node);
private:
	Node* CreateNode(int data, int weight);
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