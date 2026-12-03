// flags: o1
// Ring-list helpers of the framework's pool block (names inferred): a ring of
// nodes (next at +0, prev at +4) owned by an object whose slot 3 frees a node.
struct cRingNode
{
	cRingNode *next;   // +0x00
	cRingNode *prev;   // +0x04
};

class cRingOwner
{
public:
	virtual void P00();
	virtual void P01();
	virtual void P02();
	virtual void FreeNode(cRingNode *n);   // slot 3
	void Unlink(cRingNode *n);             // 0x0090D031
	void FreeAll(cRingNode *head);         // 0x0090D056
private:
	cRingNode *cur;   // +0x04
};

#pragma code_seg(".text$0090D031")
void cRingOwner::Unlink(cRingNode *n)
{
	cRingNode *p = n->prev;
	if (n != p)
	{
		cRingNode *nx = n->next;
		nx->prev = p;
		p->next = nx;
		if (cur == n)
			cur = p;
		FreeNode(n);
	}
}

#pragma code_seg(".text$0090D056")
void cRingOwner::FreeAll(cRingNode *head)
{
	if (head)
	{
		cRingNode *n = head->prev;
		if (n != head)
		{
			cRingNode *p;
			do
			{
				p = n->prev;
				FreeNode(n);
				n = p;
			} while (p != head);
		}
		FreeNode(head);
	}
}
#pragma code_seg()
