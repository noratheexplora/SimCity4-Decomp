struct G103D_Obj_0051CF60 { int a[4]; int val; };
struct G103D_Map0051CF60_0051CF60 { G103D_Obj_0051CF60 *Find51c9f0(void *k); };
struct G103D_Key_0051CF60 { int a; };
struct G103D_0051CF60 {
	char pad[0x60];
	G103D_Map0051CF60_0051CF60 map;
	G103D_Obj_0051CF60 *GetAutomataGroup(G103D_Key_0051CF60 *k);
};
#pragma code_seg(".text$0051CF60")
G103D_Obj_0051CF60 *G103D_0051CF60::GetAutomataGroup(G103D_Key_0051CF60 *k)
{
	G103D_Obj_0051CF60 *r = 0;
	G103D_Obj_0051CF60 *f = map.Find51c9f0(k ? (char*)k + 4 : 0);
	if (f)
		r = (G103D_Obj_0051CF60 *)f->val;
	return r;
}
#pragma code_seg()
