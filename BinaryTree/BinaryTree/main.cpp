#include <iostream>
#include "BinaryTree.h"
#include <queue>

using namespace std;

enum Scene
{
	ADDNODE,
	REMOVENODE,
	PRINTALL,
	FINDMAX,
	INORDER,
};

void Test();

int _data = 0;

int main()
{
	while (true)
	{
		int SetScene = 0;
		cout << "0 = AddNode, 1 = RemoveNode, 2 = PrintAll, 3 = FindMax, 4 = InOrder" << endl;
		cout << "가고싶은 함수를 고르세요" << endl;
		cin >> SetScene;

		switch (SetScene)
		{
		case ADDNODE:
			cout << "값 : ";
			cin >> _data;
			cout << endl;
			BinaryTree::Get()->AddNode(_data);
			Test();
			break;
		case REMOVENODE:
			cout << "값 : ";
			cin >> _data;
			cout << endl;
			BinaryTree::Get()->RemoveNode(_data);
			Test();
			break;
		case PRINTALL:
			BinaryTree::Get()->PrintAll();
			Test();
			break;
		case FINDMAX:
			cout << "최댓값 : " << BinaryTree::Get()->FindMax(BinaryTree::Get()->rootNode)->data << endl;
			Test();
			break;
		case INORDER:
			BinaryTree::Get()->InOrder(BinaryTree::Get()->rootNode);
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
	if (BinaryTree::Get()->rootNode == nullptr)
	{
		cout << "트리가 비어 있습니다." << endl;
		return;
	}

	queue<Node*> q;
	q.push(BinaryTree::Get()->rootNode);
	
	while (!q.empty())
	{
		Node* temp = q.front();
		q.pop();

		cout << temp->data << " -> (left : ";

		if (temp->left != nullptr)
		{
			cout << temp->left->data << ", ";
			q.push(temp->left);
		}
		else
		{
			cout << "null, ";
		}

		cout << "right : ";

		if (temp->right != nullptr)
		{
			cout << temp->right->data << ")" << endl;
			q.push(temp->right);
		}
		else
		{
			cout << "null)" << endl;
		}
	}
}