#include "Stack.h"

Stack* Stack::instance = nullptr;

//자료를 지워주는 함수
void Stack::Clear()
{
	delete[] data;
	data = nullptr;
	count = 0;
}

//몇개인지 알려주는 함수
int Stack::Count()
{
	return count;
}

//비어 있는지 아닌지 알려주는 함수
bool Stack::IsEmpty()
{
	if (count == 0)
	{
		return true;//비어있음
	}
	return false;//값이있음
}

//값을 넣어주는 함수(_data)
void Stack::Push(int _data)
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

//값을 빼주는 함수
//빼면서 값을 반환
int Stack::Pop()
{
	int* test = nullptr;
	int* return_test = nullptr;
	test = new int[--count];
	if(count >= 0)
	{
		for (int i = 0; i < count; i++)
		{
			test[i] = data[i];
		}
	}
	return_test = data;

	delete[] data;
	data = test;

	return return_test[count];
}