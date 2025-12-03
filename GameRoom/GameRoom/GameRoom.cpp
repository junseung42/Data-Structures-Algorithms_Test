#include "GameRoom.h"

GameRoom* GameRoom::instance = nullptr;

//방에 유저 추가
bool GameRoom::AddUser(string& userInfo)
{
	if (mapUsers.size() >= MAXUSER)//유저 숫자가 최대치보다 크거나 같다면
	{
		cout << "방이 다 차있음" << endl;
		return false;
	}
	if (mapUsers.find(userInfo) != mapUsers.end())//키 값이 중복된다면
	{
		cout << "이름은 중복 X" << endl;
		return false;
	}

	UserInfo userinfo;
	userinfo.username_check = userInfo;
	userinfo.proportion = 0;
	userinfo.boss = false;

	mapUsers.insert({ userInfo, userinfo });
	joinorder.push_back(userInfo);

	for (auto& i : mapUsers)//auto i는 복사본이기 때문에 &참조를 해줘야됨 
	{
		if (joinorder.front() == i.first)
		{
			i.second.boss = true;
			break;
		}
	}
	return true;
}

//방에 있는 유저 삭제(이름으로) 만약에 방장이 나가면 새로운 방장 지정
bool GameRoom::DelUser(string name)
{
	if (mapUsers.empty() == true)//유저가 없다면
	{
		cout << "유저가 없습니다." << endl;
		return false;
	}
	
	if (mapUsers.count(name) == 0)//키 값이 없다면
	{
		cout << "유저가 없습니다." << endl;
		return false;
	}

	mapUsers.erase(name);//삭제
	for (auto i = joinorder.begin(); i != joinorder.end(); ++i)//삭제
	{
		if (*i == name)//첫번째 즉 방장이 나가면 남은 유저 중에 방장 선언
		{
			joinorder.erase(i);
			break;
		}
	}

	for (auto& j : mapUsers)
	{
		if (joinorder.front() == j.first)
		{
			j.second.boss = true;
			break;
		}
	}

	if (mapUsers.empty() == true)//유저가 없다면 (마지막유저가 지워진다면)
	{
		mapUsers.clear();
		joinorder.clear();
		return true;
	}
}

//방에 유저가 있는지 없는지 확인
bool GameRoom::IsEmpty()
{
	if (mapUsers.empty() == true)//유저가 없다면
	{
		cout << "유저 X" << endl;
		return false;
	}
	cout << "유저 O" << endl;
	return true;
}

//방이 풀방 인지 아닌지
bool GameRoom::IsFull()
{
	if (mapUsers.size() >= MAXUSER)//유저 숫자가 최대치보다 크거나 같다면
	{
		cout << "공간 없음" << endl;
		return false;
	}
	cout << "공간 있음" << endl;
	return true;
}

//선택된(이름) 유저 정보 확인
UserInfo& GameRoom::GetUserInfo(string name)
{
	return mapUsers.at(name);
}

//지정된(index) 유저 정보 확인
UserInfo& GameRoom::GetUserInfo(int index)
{
	string tempname = joinorder[index];

	return mapUsers.at(tempname);
}

//방장 정보 확인
UserInfo& GameRoom::GetMasterUserInfo()
{
	for (auto i : mapUsers)
	{
		if (i.second.boss == 1)
		{
			return mapUsers.at(i.first);
		}
	}
}

//마지막 입장한 유저 확인
UserInfo& GameRoom::GetLastUserInfo()
{
	string username = joinorder.back();
	return mapUsers.at(username);
}

//특정 순서에 들어온 유저 퇴출
bool GameRoom::BanUser(int index)
{
	if (mapUsers.empty() == true)//유저가 없다면
	{
		cout << "유저가 없습니다." << endl;
		return false;
	}

	for (auto i : mapUsers)
	{
		if (joinorder.at(index) == i.first)
		{
			mapUsers.erase(i.first);
			joinorder.erase(joinorder.begin() + index);
			break;
		}
	}

	for (auto& j : mapUsers)
	{
		if (joinorder.front() == j.first)
		{
			j.second.boss = true;
			break;
		}
	}

	if (mapUsers.empty() == true)//유저가 없다면 (마지막유저가 지워진다면)
	{
		mapUsers.clear();
		joinorder.clear();
		return true;
	}
}

//모든 유저 정보 삭제
void GameRoom::Clear()
{
	mapUsers.clear();
	joinorder.clear();
}

//방 인원 체크
int GameRoom::Count()
{
	return mapUsers.size();
}