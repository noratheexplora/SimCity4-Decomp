// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct TypeInfo_00866E20 { char pad[6]; short kind; };
extern TypeInfo_00866E20 g_types_00866E20[256];
struct Hdr_00866E20 { int a; unsigned char type; char pad[3]; int b; int data[1]; };
struct Obj_00866E20 { Hdr_00866E20 *h; int f4, f8, fc; int *arr; };
#pragma code_seg(".text$00866E20")
int *FUN_00866e20_00866E20(int *p, int n)
{
	int *r = 0;
	Hdr_00866E20 *h = *(Hdr_00866E20 **)p;
	short k = g_types_00866E20[h->type].kind;
	if (k == 1) {
		r = p + 4;
		if (n > 0)
			r += n;
	} else if (k == 0)
		r = h->data;
	else if (k == 2)
		r = (int *)p[4] + n;
	return r;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
