# include<iostream>
# include<string>
using namespace std;

class listnode
{
public:
	listnode(int x) :val(x), next(nullptr) {};
public:
	int val;
	listnode* next;
};
class Solution
{
public:
	listnode* addtwonumbl(listnode* l1, listnode* l2)
	{
		listnode* head = new listnode(0);
		listnode* p1 = l1, *p2 = l2;
		listnode* cur = head;

		int car = 0;
		while (p1 != NULL || p2 != NULL || car != 0)
		{
			int sum = 0;
			if (p1 != NULL)
			{
				sum += p1->val;
				p1 = p1->next;
			}
			if (p2 != NULL)
			{
				sum += p2->val;
				p2 = p2->next;
			}
			sum += car;
			car = sum / 10;
			listnode* newnode = new listnode(sum % 10);
			cur->next = newnode;
			cur = cur->next;
		}
		return head->next;
	}


};


int main()
{
	listnode* l1 = new listnode(2);
	l1->next = new listnode(4);
	l1->next->next = new listnode(3);
	listnode* l2 = new listnode(5);
	l2->next = new listnode(6);
	l2->next->next = new listnode(4);
	Solution sol;
	listnode* result = sol.addtwonumbl(l1, l2);
	while (result != NULL)
	{
		cout << result->val << " ";
		result = result->next;
	}
	cout << endl;
	return 0;
}