#include "BinaryTree.h"
#include <queue>

BinaryTree* BinaryTree::instance = nullptr;

//외부에서 호출 용도
//노드 추가
void BinaryTree::AddNode(int data)
{
	Node* newNode = CreateNode(data);
	if (newNode == nullptr)//메모리 할당 실패
	{
		cout << "노드 생성 실패!" << endl;
		return;
	}

	if (rootNode == nullptr)//처음
	{
		rootNode = newNode;
	}
	else
	{
		InsertNode(rootNode, newNode);
	}
}

//노드 삭제
void BinaryTree::RemoveNode(int data)
{
	if (rootNode == nullptr)
	{
		cout << "노드가 없습니다." << endl;
		return;
	}

	//만약 루트 노드가 삭제 대상이라면 별도로 처리
	if (rootNode->data == data)
	{
		Node* del = rootNode;

		//양쪽다 없음
		if (del->left == nullptr && del->right == nullptr)
		{
			delete del;
			rootNode = nullptr;
			return;
		}

		//왼쪽만 있음
		if (del->left != nullptr && del->right == nullptr)
		{
			rootNode = del->left;
			delete del;
			return;
		}

		//오른쪽만 있음
		if (del->left == nullptr && del->right != nullptr)
		{
			rootNode = del->right;
			delete del;
			return;
		}

		//양쪽 자식 있음
		Node* templ = del->left;
		Node* tempr = del->right;
		rootNode = tempr;
		tempr->left = templ;
		delete del;
		return;
	}

	delete_value = false;
	//일반적인 삭제는 DeleteNode를 통해 재귀
	DeleteNode(rootNode, data);
}

//모든 노드 출력
void BinaryTree::PrintAll()
{
	if (rootNode == nullptr)
	{
		cout << "트리가 비어 있습니다." << endl;
		return;
	}

	queue<Node*> q;
	q.push(rootNode);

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

//내부 구현 용도 (재귀)
//노드 생산
Node* BinaryTree::CreateNode(int data)
{
	Node* test = new (nothrow) Node{ nullptr, nullptr, data };
	//new (nothrow)는 할당실패를 하면 nullptr을 반환

	if (test == nullptr)
	{
		return nullptr;
	}

	return test;
}

//노드 삽입
void BinaryTree::InsertNode(Node* tree, Node* newNode)
{
	if (tree->data == newNode->data)//키 값 중복 확인
	{
		cout << "해당 데이터는 이미 존재 합니다." << endl;
		return;
	}

	if (tree->data > newNode->data)//왼쪽
	{
		if (tree->left == nullptr)
		{
			tree->left = newNode;//재귀
		}
		else
		{
			InsertNode(tree->left, newNode);
		}
	}
	else if (tree->data < newNode->data)//오른쪽
	{
		if (tree->right == nullptr)
		{
			tree->right = newNode;
		}
		else
		{
			InsertNode(tree->right, newNode);//재귀
		}
	}
}

//노드 삭제
Node* BinaryTree::DeleteNode(Node* tree, int data)
{
	if (tree == nullptr)
	{
		return nullptr;
	}

	//왼쪽 자식이 삭제 대상일 경우
	if (tree->left != nullptr && tree->left->data == data)
	{
		Node* del = tree->left;

		//자식 없음
		if (del->left == nullptr && del->right == nullptr)
		{
			delete del;
			tree->left = nullptr;
			delete_value = true;
			return tree;
		}

		//왼쪽 자식만
		if (del->left != nullptr && del->right == nullptr)
		{
			tree->left = del->left;
			delete del;
			delete_value = true;
			return tree;
		}

		//오른쪽 자식만
		if (del->left == nullptr && del->right != nullptr)
		{
			tree->left = del->right;
			delete del;
			delete_value = true;
			return tree;
		}

		//양쪽 자식
		if (del->left != nullptr && del->right != nullptr)
		{
			Node* templ = del->left;
			Node* tempr = del->right;
			tree->left = tempr;
			tempr->left = templ;
			delete del;
			delete_value = true;
			return tree;
		}
	}

	//오른쪽 자식이 삭제 대상일 경우
	if (tree->right != nullptr && tree->right->data == data)
	{
		Node* del = tree->right;

		//자식 없음
		if (del->left == nullptr && del->right == nullptr)
		{
			delete del;
			tree->right = nullptr;
			delete_value = true;
			return tree;
		}

		//왼쪽 자식만
		if (del->left != nullptr && del->right == nullptr)
		{
			tree->right = del->left;
			delete del;
			delete_value = true;
			return tree;
		}

		//오른쪽 자식만
		if (del->left == nullptr && del->right != nullptr)
		{
			tree->right = del->right;
			delete del;
			delete_value = true;
			return tree;
		}

		//양쪽 자식
		if (del->left != nullptr && del->right != nullptr)
		{
			Node* templ = del->left;
			Node* tempr = del->right;
			tree->right = tempr;
			tempr->left = templ;
			delete del;
			delete_value = true;
			return tree;
		}
	}

	//모든 노드를 다 찾아보는 로직
	//못 찾았으면 계속 왼쪽/오른쪽 재귀 탐색
	if (tree->left != nullptr && delete_value == false)
	{
		DeleteNode(tree->left, data);
	}
	if (tree->right != nullptr && delete_value == false)
	{
		DeleteNode(tree->right, data);
	}

	return tree;//이게 상위레벨로 다시 올라가는 로직
}

//최대값 찾기
Node* BinaryTree::FindMax(Node* root)
{
	//지금 바이너리트리는 항상 왼쪽이 큰 값이니깐 왼쪽밑에 있는 놈이 제일 큼
	if (root == nullptr)
	{
		cout << "트리가 비어 있습니다." << endl;
		return nullptr;
	}

	Node* temp = root;
	while (true)
	{
		if (temp->right == nullptr)
		{
			return temp;
		}
		temp = temp->right;
	}

	////이거는 모든 노드를 다 찾아봐서 가장 큰 값을 알려주는 것
	//if (rootNode == nullptr)
	//{
	//	cout << "트리가 비어 있습니다." << endl;
	//	return nullptr;
	//}
	//
	//queue<Node*> q;
	//q.push(root);
	//
	//Node* max = root;
	//
	//while (!q.empty())
	//{
	//	Node* temp = q.front();
	//	q.pop();
	//
	//	if (temp->data > max->data)
	//	{
	//		max = temp;
	//	}
	//
	//	cout << temp->data << " -> (left : ";
	//
	//	if (temp->left != nullptr)
	//	{
	//		cout << temp->left->data << ", ";
	//		q.push(temp->left);
	//	}
	//	else
	//	{
	//		cout << "null, ";
	//	}
	//
	//	cout << "right : ";
	//
	//	if (temp->right != nullptr)
	//	{
	//		cout << temp->right->data << ")" << endl;
	//		q.push(temp->right);
	//	}
	//	else
	//	{
	//		cout << "null)" << endl;
	//	}
	//}
	//
	//return max;
}

//적은값 부터 호출
void BinaryTree::InOrder(Node* root)
{
	if (rootNode == nullptr)
	{
		cout << "트리가 비어 있습니다." << endl;
		return;
	}

	if (root == nullptr)
	{
		return;
	}

	InOrder(root->left);//재귀함수를 통해서 모든 노드를 출력
	cout << root->data << " ";
	InOrder(root->right);
	//함수가 끝이기 때문에 위쪽으로 올라가짐
}