#pragma once
#include <iostream>

using namespace std;

struct Node
{
	int data;
	Node* next;
};

class CircularList
{
public:
	Node* tail = nullptr;
	int count = 0;
public:
	void AddNode(int _data);
	void InsertNode(int _index, int _data);
	void UpdateNode(int _index, int _data);
	void DeleteNodeData(int _data);
	void DeleteIndex(int _index);
	void ClearAllNode();
	int GetNodeData(int _index);
	bool IsEmpty();
	void PrintAll();
	int Count();
private:
	static CircularList* instance;
public:
	static CircularList* Get()
	{
		if (instance == nullptr)
		{
			instance = new CircularList;
		}
		return instance;
	}
};