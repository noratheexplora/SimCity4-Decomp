struct cSC4OccupantGroupTemplate { char pad[0xc]; cSC4OccupantGroupTemplate *next; unsigned id; bool IsOccupantGroup(unsigned g); };
#pragma code_seg(".text$0051C380")
bool cSC4OccupantGroupTemplate::IsOccupantGroup(unsigned g)
{
	cSC4OccupantGroupTemplate *t = this;
	for (;;) {
		if (g == t->id) return true;
		t = t->next;
		if (!t) return false;
	}
}
#pragma code_seg()
