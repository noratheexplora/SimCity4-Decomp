// atexit destructor of a static ring-list owner (vtable 0x00ABAAD0; same layout family as cRingOwner)
struct cRingNode_00A7E990
{
	cRingNode_00A7E990 *next;   // +0x00
	cRingNode_00A7E990 *prev;   // +0x04
};

class cRingListOwner_00A7E990
{
public:
	virtual void P00_00A7E990();
	virtual void P01_00A7E990();
	virtual void P02_00A7E990();
	virtual void FreeNode_00A7E990(cRingNode_00A7E990 *n);   // slot 3
	void FreeAll_00A7E990(cRingNode_00A7E990 *head);         // 0x0090D056
	~cRingListOwner_00A7E990() { FreeAll_00A7E990(head); FreeAll_00A7E990(spare); }
	cRingNode_00A7E990 *head;    // +0x04 TODO(layout)
	cRingNode_00A7E990 *spare;   // +0x08 TODO(layout)
};

extern cRingListOwner_00A7E990 DAT_00b0dc30_00A7E990;
#pragma code_seg(".text$00A7E990")
void __cdecl FUN_00a7e990_00A7E990()
{
	DAT_00b0dc30_00A7E990.~cRingListOwner_00A7E990();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
