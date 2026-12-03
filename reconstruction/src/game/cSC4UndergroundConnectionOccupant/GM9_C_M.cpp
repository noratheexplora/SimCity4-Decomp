void *AllocNode(unsigned n);   // 0x0090CF54
struct tFerryList {
	struct Node { Node *next, *prev; };
	Node *head;
	tFerryList(int alloc);
};
struct cSC4UndergroundConnectionOccupant { void GetHiddenTriangles(bool *a, bool *b, bool *c); };
struct cSC4WinMiniMap {
	char pad[0x100]; bool m100;
	void ReleaseCapture();      // 0x0099BE1E
	bool GZOnMouseUpL(int a, int b, unsigned c);
};

#pragma code_seg(".text$005732B0")
tFerryList::tFerryList(int)
{
	head = 0;
	Node *n = (Node *)AllocNode(0x3c);
	n->next = n;
	n->prev = n;
	head = n;
}
#pragma code_seg(".text$006540A0")
void cSC4UndergroundConnectionOccupant::GetHiddenTriangles(bool *a, bool *b, bool *c)
{
	*a = false; *b = true; *c = true;
}
#pragma code_seg(".text$007A6690")
bool cSC4WinMiniMap::GZOnMouseUpL(int, int, unsigned)
{
	m100 = false;
	ReleaseCapture();
	return true;
}
#pragma code_seg()
