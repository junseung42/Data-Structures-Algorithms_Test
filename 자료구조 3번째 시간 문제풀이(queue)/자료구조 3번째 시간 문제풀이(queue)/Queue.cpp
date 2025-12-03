#include "Queue.h"

Queue* Queue::instance = nullptr;

//자료를 지워주는 아이
void Queue::Clear()
{
	delete[] data;
	data = nullptr;
	count = 0;
}

//몇개인지 알려주는 아이
int Queue::Count()
{
	return count;
}

//비어 있는지 알려주는 아이
bool Queue::IsEmpty()
{
	if (count == 0)
	{
		return true;//비어있음
	}
	return false;//값이있음
}

//값을 넣어주는(int num) 
void Queue::Enqueue(int _data)
{
	int* test = new int[++count];
	if (count > 1)
	{
		for (int i = 0; i < count - 1; i++)
		{
			test[i] = data[i];
		}
	}
	test[count - 1] = _data;//마지막 배열에 값 넣기

	delete[] data;
	data = test;
}

//값을 빼주는 아이
//첫번째 있는 배열을 값을 반환하고 두번째부터 count까지 있는 값들을 새로만든 배열(count - 1)에다가 넣기
int Queue::Dequeue()
{
	int* test = new int[--count];
	int return_test = 0;
	for (int i = 0; i < count; i++)
	{
		test[i] = data[i + 1];
	}
	return_test = *data;

	delete[] data;
	data = test;

	return return_test;
}