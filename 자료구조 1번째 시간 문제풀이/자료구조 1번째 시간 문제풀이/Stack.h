#pragma once
#include <iostream>
using namespace std;

#define MaxCount 5 // 고정된 배열을 만들기 위해.

class Stack
{
public:
	//[0][1][2][3][4]
	//[0][0][0][0][0]
	int data[MaxCount] = {};   //[0 ][1 ][2][3][4]
	int index = 0; // index == 0 [21][11][5][0][0] index : 3
	int Pop_temporarystorage = 0;//Pop함수의 임시저장할 공간
public:
	//자료를 지워주는 함수
	void Clear();	//[21][11][5][0][0] -> [0][0][0][0][0] & index = 0;

	//현재 들어간 자료의 갯수가 몇개인지 알려주는 함수
	int Count(); //[21][11][5][0][0] return 3;

	//비어 있는지 아닌지 알려주는 함수
	bool IsEmpty();	//[0][0][0][0][0] return true; | //[21][11][5][0][0] return false;

	//값을 넣어주는 함수(_data : 추가할 데이터)
	//값이 들어가면 true
	//값이 못들어가면 false
	bool Push(int _data); //[11][22][0][0][0](_data = 33)->[11][22][33][0][0] return true;
	//꽉차면 못 들어가고 false 반환

	//값을 빼주는 함수
	//호출 할때마다 하나씩 반환이 되어야 함 크기는 줄어듬
	//Pop할것이 없음 -1 반환 or Null 반환
	int Pop(); //[11][22][0][0][0]->[11][0][0][0][0]-> return 22;
	//만약에 비어 있으면 -1반환 

	//젤 위에 쌓여있는 데이터 확인용.
	int Pick();//[11][22][0][0][0]->[11][22][0][0][0]-> return 22;
	//들어가 있는 데이터가 줄어드를 것이 아님.
private:
	static Stack* instance;
public:
	static Stack* Get()
	{
		if (instance == nullptr)
		{
			instance = new Stack;
		}
		return instance;
	}
};