#include "PriorityQueue.h"

PriorityQueue* PriorityQueue::instance = nullptr;

//비어있는지 알려주는 아이
bool PriorityQueue::IsEmpty()
{
	if (count == 0)
	{
		return true;
	}
	return false;
}

//값을 추가(우선순위, 값)
void PriorityQueue::Push(int _priority, int _data)
{
	for (int i = 1; i < index; i++)
	{
		if (heap[i].priority == _priority)
		{
			cout << "우선순위는 중복될수 없습니다." << endl;
			return;
		}
	}

	heap[index].data = _data;
	heap[index].priority = _priority;

	int temp_index = index;

	if (temp_index >= 2)//1번째는 할 필요가 없으니깐
	{
		while (heap[temp_index].priority < heap[temp_index / 2].priority)//부모가 더 크다면
		{
			Swap(temp_index, temp_index / 2);
			temp_index /= 2;
		}
	}

	count++;
	index++;
}

//우선순위가 높은 Node 반환
Node_ PriorityQueue::Pop()
{
	Node_ top = heap[1];

	heap[1] = heap[index - 1];
	heap[index - 1] = { 0, 0 };

	count--;
	index--;

	int parent = 1;

	while (true)
	{
		int left = parent * 2;
		int right = parent * 2 + 1;
		int temp = parent;

		if (left < index && heap[left].priority < heap[temp].priority)
		{
			temp = left;
			Swap(parent, temp);

			if (right < index && heap[right].priority < heap[temp].priority)
			{
				temp = right;
				Swap(left, temp);
			}
		}

		if (temp == parent)
			break;

		parent = temp;
	}

	return top;
}

//우선순위가 높은 Node를 지우지 않고 반환
Node_ PriorityQueue::Top()
{
	if (IsEmpty())
	{
		cout << "우선순위 큐가 비어있습니다." << endl;
		return { -1, -1 }; // 또는 예외 throw
	}

	Node_ top = heap[1];
	return top;
}

//값이 몇개들었는지 확인
int PriorityQueue::Count()
{
	return count;
}

//우선수위 높은 자식의 index를 반환
int PriorityQueue::GetChildIndex(int selfIndex)
{

	return 0;
}

//부모의 index
int PriorityQueue::GetParentIndex(int selfIndex)
{

	return 0;
}

//왼쪽 자식의 index
int PriorityQueue::GetLeftChildIndex(int selfIndex)
{

	return 0;
}

//오른쪽 자식의 index
int PriorityQueue::GetRightChildIndex(int selfIndex)
{

	return 0;
}

//값 서로 바꿈
void PriorityQueue::Swap(int firstIndex, int secondIndex)
{
	Node_ temp = heap[firstIndex];
	heap[firstIndex] = heap[secondIndex];
	heap[secondIndex] = temp;
}

//생성자
PriorityQueue::PriorityQueue()
{
	for (int i = 0; i < MaxCount; i++)
	{
		heap[i].data = 0;
		heap[i].priority = 0;
	}
}

//소멸자
PriorityQueue::~PriorityQueue()
{
	for (int i = 1; i < MaxCount; i++)
	{
		heap[i].data = 0;
		heap[i].priority = 0;
	}

	index = 1;
	count = 0;
}