// atexit destructor of a static ring-list owner (vtable 0x00ABAAD0; same layout family as cRingOwner)
struct cRingNode
{
	cRingNode *next;   // +0x00
	cRingNode *prev;   // +0x04
};

class cRingListOwner
{
public:
	virtual void P00();
	virtual void P01();
	virtual void P02();
	virtual void FreeNode(cRingNode *n);   // slot 3
	void FreeAll(cRingNode *head);         // 0x0090D056
	~cRingListOwner() { FreeAll(head); FreeAll(spare); }
	cRingNode *head;    // +0x04 TODO(layout)
	cRingNode *spare;   // +0x08 TODO(layout)
};

extern cRingListOwner DAT_00b0dc30;
#pragma code_seg(".text$00A7E990")
void __cdecl FUN_00a7e990()
{
	DAT_00b0dc30.~cRingListOwner();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
