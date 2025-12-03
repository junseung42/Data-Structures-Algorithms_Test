#include <iostream>

using namespace std;

void Hanoi(int num, char from, char to, char by);

void main()
{
	int num;

	cout << "갯수 입력 : ";
	cin >> num;
	cout << endl;
	cout << "하노이 타워의 이동 순서는 다음과 같습니다. " << endl;
	Hanoi(num, 'A', 'B', 'C');
}

void Hanoi(int num, char from, char by, char to)
{
	if (num <= 0)
	{
		return;
	}
	Hanoi(num - 1, from, to, by);

	cout << num << "번이 " << from << "에서 " << to << "로 이동" << endl;

	if (num <= 1)
	{
		return;
	}
	Hanoi(num - 1, by, from, to);
}

//1번이 A에서 C로 이동
//2번이 A에서 B로 이동----------------
//1번이 C에서 B로 이동
//3번이 A에서 C로 이동------------------
//1번이 B에서 A로 이동
//2번이 B에서 C로 이동----------------
//1번이 A에서 C로 이동

//3 A B C
//	2 A C B
//		1 A B C
//			0 A C B return
//		1 A B C "1번이 A에서 C로 이동" return
//	2 A C B "2번이 A에서 B로 이동"
//		1 C A B
//			0 C B A return
//		1 C A B "1번이 C에서 B로 이동" return
//	2 A C B return
//3 A B C "3번이 A에서 C로 이동"
//	2 B A C
//		1 B C A
//			0 B A C return
//		1 B C A "1번이 B에서 A로 이동" return
//	2 B A C "2번이 B에서 C로 이동"
//		1 A B C
//			0 A C B retun
//		1 A B C "1번이 A에서 C로 이동" return
//	2 B A C return
//3 A B C retrun

//1번이 A에서 B로 이동
//2번이 A에서 C로 이동
//1번이 B에서 C로 이동
//3번이 A에서 B로 이동----------------
//1번이 C에서 A로 이동
//2번이 C에서 B로 이동
//1번이 A에서 B로 이동
//4번이 A에서 C로 이동--------------------
//1번이 B에서 C로 이동
//2번이 B에서 A로 이동
//1번이 C에서 A로 이동
//3번이 B에서 C로 이동---------------
//1번이 A에서 B로 이동
//2번이 A에서 C로 이동
//1번이 B에서 C로 이동