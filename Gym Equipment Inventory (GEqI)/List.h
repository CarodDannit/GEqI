#ifndef LIST_H
#define LIST_H

template <class T>
class List {
private:
	class Node {
	public:
		T data;
		Node* link;
	};

	Node* pHead;
	Node* pCurr;
	int numItem;

public:
	List();
	~List();
	void AddToFront();
	void DeleteFront();
	bool Traverse(T, int&);
	void printData();
	int NumberOfItem();
};

#endif

template <class T>
List<T>::List() {
	numItem = 0;
	pHead = 0;
}

template <class T>
List<T>::~List(){}

template <class T>
void List<T>::AddToFront() {
	T item;
	item.inputData();
	Node* pNew = new Node();
	pNew->data = item;
	pNew->link = pHead;
	pHead = pNew;
	numItem++;
}

template <class T>
void List<T>::DeleteFront() {
	if (pHead != 0) {
		pHead = pHead->link;
		numItem--;
		cout << "First Item Deleted" << endl;
	}
	else {
		cout << "\033[31mThere are no equipment left to be deleted\033[0m\n";
	}
	
}

template <class T>
bool List<T>::Traverse(T target, int& loc) {
	if (numItem == 0) {
		cout << "There is no item in the list" << endl;
		return false;
	}
	else {
		pCurr = pHead;
		loc = 0;
		while (pCurr->data != target && pCurr->link != 0) {
			pCurr = pCurr->link;
			loc++;
		}

		if (pCurr->data == target) {
			return true;
		}
		else {
			return false;
		}
	}

	
}

template <class T>
void List<T>::printData() {
	pCurr = pHead;
	cout << "| id \t| name\n";
	cout << "_________________________\n";
	while (pCurr != 0) {
		cout << "| " << pCurr->data.getID() << "\t| " << pCurr->data.getName() << endl;
		pCurr = pCurr->link;
	}
	cout << endl;
}

template <class T>
int List<T>::NumberOfItem() {
	return numItem;
}