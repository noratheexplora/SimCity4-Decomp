struct cISC4Occupant;
struct ONode { ONode *next; ONode *prev; cISC4Occupant *val; };
void *__stdcall AllocNode(int n, int hint);   // 0x413DD0
struct OList
{
	ONode *head;
	void push_back(cISC4Occupant *const &v);
};
inline void *operator new(unsigned, cISC4Occupant **p) { return p; }
#pragma code_seg(".text$00467B50")
void OList::push_back(cISC4Occupant *const &v)
{
	ONode *pos = head;
	ONode *n = (ONode *)AllocNode(1, 0);
	new (&n->val) (cISC4Occupant *)(v);
	ONode *prev = pos->prev;
	n->next = pos;
	n->prev = prev;
	prev->next = n;
	pos->prev = n;
}
#pragma code_seg()
