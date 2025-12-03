#pragma once
#include <iostream>
#include <vector>
#include <list>
#include <queue> // 우선순위 큐
#include "PriorityQueue.h"

using namespace std;

struct Node
{
	int node;
	int cost;
	Node* next;
};

class Dijikstra
{
public:
	int count = 0;
	bool* isVisited = nullptr;
	Node** graph = nullptr;
	int Node_Count;//현재 노드의 개수
public:
	void InitializeGraph(int nodeCount);
	void AddEdge(int from, int to, int cost);
	void ShowGraphEdge(int node);
	bool VisitVertex(int node);
	void Dijikstra_(int node);
private:
	Node* CreateNode(int data, int cost);
private:
	static Dijikstra* instance;
public:
	static Dijikstra* Get()
	{
		if (instance == nullptr)
		{
			instance = new Dijikstra;
		}
		return instance;
	}
};