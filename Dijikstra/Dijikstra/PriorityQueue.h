#pragma once
#include <iostream>

using namespace std;

#define MaxCount 100

struct Node_
{
	int priority;//낮은게 먼저
	int data;//값
};

class PriorityQueue
{
private:
	Node_ heap[MaxCount];
	int count = 0;//들어간 값의 개수
	int index = 1;//끝 값
public:
	//비어있는지 알려주는 아이
	bool IsEmpty();
	//값을 추가(우선순위, 값)
	void Push(int _priority, int _data);
	//우선순위가 높은 Node 반환
	Node_ Pop();
	//값이 몇개들었는지 확인
	int Count();
	//우선순위가 높은 Node를 지우지 않고 반환
	Node_ Top();
private:
	//우선수위 높은 자식의 index를 반환
	int GetChildIndex(int selfIndex);
	//부모의 index
	int GetParentIndex(int selfIndex);
	//왼쪽 자식의 index
	int GetLeftChildIndex(int selfIndex);
	//오른쪽 자식의 index
	int GetRightChildIndex(int selfIndex);
	//값 서로 바꿈
	void Swap(int firstIndex, int secondIndex);
public:
	//생성자
	PriorityQueue();
	//소멸자
	~PriorityQueue();
private:
	static PriorityQueue* instance;
public:
	static PriorityQueue* Get()
	{
		if (instance == nullptr)
		{
			instance = new PriorityQueue;
		}
		return instance;
	}
};