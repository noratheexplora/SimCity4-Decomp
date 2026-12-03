struct G105_Nd_005BAEA0 { G105_Nd_005BAEA0* next; G105_Nd_005BAEA0* prev; char pad[0x7e - 8]; char flag; };
struct G105_Ob_005BAEA0 { char pad[3]; unsigned char tag; };
struct G105_L_005BAEA0 { G105_Nd_005BAEA0* head; };
struct G105_A_005BAEA0 { virtual void v0(); virtual void Del(void* p); };
extern G105_A_005BAEA0* DAT_00b62674[];
void G105_Free_009f015b(void* p);
struct G105_S_005BAEA0 {
	void SweepObjectList(G105_L_005BAEA0* l);
};
#pragma code_seg(".text$005BAEA0")
void G105_S_005BAEA0::SweepObjectList(G105_L_005BAEA0* l)
{
	G105_Nd_005BAEA0* h = l->head;
	G105_Nd_005BAEA0* n = h->next;
	while (n != h) {
		if (n->flag == 0) {
			G105_Nd_005BAEA0* p = n->prev;
			G105_Nd_005BAEA0* nx = n->next;
			p->next = nx;
			nx->prev = p;
			G105_Ob_005BAEA0* o = (G105_Ob_005BAEA0*)((char*)n - 4);
			unsigned t = o->tag;
			if (t < 9) {
				DAT_00b62674[t]->Del(o);
				n = nx;
			} else {
				G105_Free_009f015b(o);
				n = nx;
			}
		} else
			n = n->next;
	}
}
#pragma code_seg()
