#include <iostream>
#include "GameRoom.h"

using namespace std;

enum Scene
{
	ADDUSER,
	DELUSER,
	ISEMPTY,
	ISFULL,
	GETUSERINFO,
	GETUSERINFO_,
	GETMASTERUSERINFO,
	GETLASTUSERINFO,
	BANUSER,
	CLEAR,
	COUNT,
};

void Test();

string username;//유저의 이름 / 키

int index;

int main()
{
	while (true)
	{
		int SetScene = 0;
		cout << "0 = AddUser, 1 = DelUser, 2 = IsEmpty, 3 = IsFull, 4 = GetUserInfo, 5 = GetUserInfo_, 6 = GetMasterUserInfo, 7 = GetLastUserInfo, 8 = BanUser, 9 = Clear, 10 = Count" << endl;
		cout << "가고싶은 함수를 고르세요" << endl;
		cin >> SetScene;

		switch (SetScene)
		{
		case ADDUSER:
			cout << "유저 추가(이름) : ";
			cin >> username;
			GameRoom::Get()->AddUser(username);
			Test();
			break;
		case DELUSER:
			cout << "유저 삭제(이름) : ";
			cin >> username;
			GameRoom::Get()->DelUser(username);
			Test();
			break;
		case ISEMPTY:
			GameRoom::Get()->IsEmpty();
			Test();
			break;
		case ISFULL:
			GameRoom::Get()->IsFull();
			Test();
			break;
		case GETUSERINFO:
		{
			if(GameRoom::Get()->mapUsers.empty() == true)
			{
				cout << "유저가 없습니다. (비어 있음)" << endl;
				break;
			}

			cout << "유저정보확인  이름 : ";
			cin >> username;

			if (GameRoom::Get()->mapUsers.count(username) == 0)
			{
				cout << "유저가 없습니다. (이름 없음)" << endl;
				break;
			}

			cout << "유저 이름 : " << GameRoom::Get()->GetUserInfo(username).username_check << endl;
			cout << "물 넣은 비율 : " << GameRoom::Get()->GetUserInfo(username).proportion << endl;
			cout << "보스 유무 : " << GameRoom::Get()->GetUserInfo(username).boss << endl << endl;
			Test();
		}
			
			break;
		case GETUSERINFO_:
		{
			if (GameRoom::Get()->mapUsers.empty() == true)
			{
				cout << "유저가 없습니다. (비어 있음)" << endl;
				break;
			}

			cout << "유저정보확인  인덱스 : ";
			cin >> index;

			if (index < 0 || index >= GameRoom::Get()->joinorder.size())
			{
				cout << "유효하지 않은 인덱스입니다." << endl;
				break;
			}

			cout << "유저 이름 : " << GameRoom::Get()->GetUserInfo(index).username_check << endl;
			cout << "물 넣은 비율 : " << GameRoom::Get()->GetUserInfo(index).proportion << endl;
			cout << "보스 유무 : " << GameRoom::Get()->GetUserInfo(index).boss << endl << endl;
			Test();
		}
			break;
		case GETMASTERUSERINFO:
		{
			if (GameRoom::Get()->mapUsers.empty() == true)
			{
				cout << "유저가 없습니다. (비어 있음)" << endl;
				break;
			}

			cout << "-- 방장 --" << endl;
			cout << "유저 이름 : " << GameRoom::Get()->GetMasterUserInfo().username_check << endl;
			cout << "물 넣은 비율 : " << GameRoom::Get()->GetMasterUserInfo().proportion << endl;
			cout << "보스 유무 : " << GameRoom::Get()->GetMasterUserInfo().boss << endl << endl;
			Test();
		}
			break;
		case GETLASTUSERINFO:
		{
			if (GameRoom::Get()->mapUsers.empty() == true)
			{
				cout << "유저가 없습니다. (비어 있음)" << endl;
				break;
			}

			cout << "-- 마지막에 들어온 유저 --" << endl;
			cout << "유저 이름 : " << GameRoom::Get()->GetLastUserInfo().username_check << endl;
			cout << "물 넣은 비율 : " << GameRoom::Get()->GetLastUserInfo().proportion << endl;
			cout << "보스 유무 : " << GameRoom::Get()->GetLastUserInfo().boss << endl << endl;
			Test();
		}
			break;
		case BANUSER:
			cout << "인덱스 : ";
			cin >> index;
			GameRoom::Get()->BanUser(index);
			Test();
			break;
		case CLEAR:
			GameRoom::Get()->Clear();
			Test();
			break;
		case COUNT:
			cout << "방 인원 : " << GameRoom::Get()->Count() << endl;
			Test();
			break;
		default:
			break;
		}
	}
	return 0;
}

void Test()
{
	if (GameRoom::Get()->mapUsers.empty() == true)
	{
		cout << "유저가 없습니다" << endl;
	}
	for (auto i : GameRoom::Get()->mapUsers)
	{
		cout << i.first << " : " << i.second.proportion << " 보스 유무 : " << i.second.boss << endl;
	}
}