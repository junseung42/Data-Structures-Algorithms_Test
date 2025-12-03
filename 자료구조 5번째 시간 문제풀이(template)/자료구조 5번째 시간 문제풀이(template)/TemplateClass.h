#pragma once
#include <iostream>

using namespace std;

template<typename T>
class TemplateClass
{
public:
	//해당 배열을 가르키는 포인터
	//해당 배열의 주소를 담는 포인터
	int* data;	  //data = new int[크기값]; data = nullptr;
	//data = [10]; push(10); [10] 새로운 공간에 옮겨주고	<- 지워주고 [10] delete data;
	//data = [10][20]; push(20); [10][20] 새로운 공간에 옮겨주고 <-지워주고 [10][20] delete data;
	//data = [10][20][30]; push(30); // 새로운 공간을 가르키게
	//데이터 갯수
	int count = 0;
public:
	//자료를 지워주는 함수
	void Clear();
	//몇개인지 알려주는 함수
	int Count();
	//비어 있는지 아닌지 알려주는 함수
	bool IsEmpty();
	//값을 넣어주는 함수(_data)
	void Push(int _data);
	//값을 빼주는 함수
	//빼면서 값을 반환
	int Pop();
private:
	static TemplateClass<T>* instance;  // ✅ 정적 멤버 변수

public:
	static TemplateClass<T>* Get()  // ✅ 포인터 반환
	{
		if (instance == nullptr)
		{
			instance = new TemplateClass<T>;
		}
		return instance;
	}
};

template<typename T>
TemplateClass<T>* TemplateClass<T>::instance = nullptr;

//자료를 지워주는 함수
template<typename T>
void TemplateClass<T>::Clear()
{
	delete[] data;
	data = nullptr;
	count = 0;
}

//몇개인지 알려주는 함수
template<typename T>
int TemplateClass<T>::Count()
{
	return count;
}

//비어 있는지 아닌지 알려주는 함수
template<typename T>
bool TemplateClass<T>::IsEmpty()
{
	if (count == 0)
	{
		return true;//비어있음
	}
	return false;//값이있음
}

//값을 넣어주는 함수(_data)
template<typename T>
void TemplateClass<T>::Push(int _data)
{
	T* test = new T[++count];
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
template<typename T>
int TemplateClass<T>::Pop()
{
	T* test = nullptr;
	T* return_test = nullptr;
	test = new int[--count];
	if (count >= 0)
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