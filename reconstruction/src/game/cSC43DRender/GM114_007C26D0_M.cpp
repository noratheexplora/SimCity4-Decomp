struct G114O_Obj_007C26D0 { virtual void s0(); virtual void s1(); virtual void Release(); };
extern G114O_Obj_007C26D0 *DAT_00b4e1ec;
void FUN_00604690(G114O_Obj_007C26D0 *g, void *p);
struct G114O_007C26D0 {
	char pad[0x50]; G114O_Obj_007C26D0 *obj; void *pic; int w; int h; char flag;
	bool M(void *p, int a, int b, char f);
};
#pragma code_seg(".text$007C26D0")
bool G114O_007C26D0::M(void *p, int a, int b, char f)
{
	flag = f;
	if (p != pic) {
		if (obj) {
			obj->Release();
			obj = 0;
		}
		if (pic) {
			if (DAT_00b4e1ec) FUN_00604690(DAT_00b4e1ec, pic);
			pic = 0;
		}
		pic = p;
		w = a;
		h = b;
	}
	return true;
}
#pragma code_seg()
