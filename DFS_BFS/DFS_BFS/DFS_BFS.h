#pragma once
#include <iostream>
#include <vector>
#include <stack>
#include <queue>

using namespace std;

struct Node
{
	int node;
	Node* next;
};

class Graph
{
public:
	Node** graph = nullptr;
	int Node_Count = 0;
public:
	void InitializeGraph(int nodeCount);
	void AddEdge(int from, int to);
	void ShowGraphEdge(int node);
	bool VisitVertex(bool node);
	void DepthFirstSearch(int node);  // stack
	void BreadthFirstSearch(int node);// queue
private:
	Node* CreateNode(int data);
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