struct G115Pt_00751910 { int x, y; };
struct G115Cont_00751910 { char pad[0x14]; void Clear_008EBA60(); void Ins_0045D460(int *k); int *Find_007515E0(int *k); };
struct G115Obj_00751910 { char pad[0x43c]; char sel; };
struct G115Ctx_00751910 { char pad[0xc]; G115Obj_00751910 *obj; };
extern G115Ctx_00751910 *DAT_00b43cc4;
extern char DAT_00b4bd8d;
void __cdecl G115F_00750600(int v);
struct G115S_00751910 {
	char p0[0x8c]; G115Cont_00751910 set; G115Cont_00751910 map;
	char p1[0xc0 - 0xb4]; int w;
	bool MarkSelected(const G115Pt_00751910 *pt, int val, int flag);
};
#pragma code_seg(".text$00751910")
bool G115S_00751910::MarkSelected(const G115Pt_00751910 *pt, int val, int flag)
{
	if ((char)flag) {
		set.Clear_008EBA60();
		map.Clear_008EBA60();
		char c = DAT_00b43cc4->obj->sel;
		*(char *)&flag = c;
		if (c != DAT_00b4bd8d)
			G115F_00750600(flag);
	}
	flag = w * pt->y + pt->x;
	set.Ins_0045D460(&flag);
	*map.Find_007515E0(&flag) = val;
	return true;
}
#pragma code_seg()
