#pragma once
#include <iostream>

using namespace std;

#define TABLE_SIZE 10

struct  Node
{
	int key = 0;
	int data = 0;
};

class HashMap
{
public:
	Node** table = nullptr;
	int count = 0;
public:
	void Add(int key, int value);
	bool GetValue(int _key, int& outValue);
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