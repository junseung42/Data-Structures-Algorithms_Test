#pragma once
#include <iostream>

using namespace std;

#define TABLE_SIZE 10

struct  Node
{
	int key;
	int data;
	Node* hashNext;
};

class HashMap
{
public:
	Node** table = nullptr;
public:
	void Add(int key, int value);
	int GetValue(int key);
	void Remove(int key);
	int Count();
	void Clear();
private:
	static HashMap* instance;
public:
	static HashMap* Get()
	{
		if (instance == nullptr)
		{
			instance = new HashMap;
		}
		return instance;
	}
};