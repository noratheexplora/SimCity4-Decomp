// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct Flt_00870600 { int f0; int f4; char p8[0x18 - 8]; short f18; };
struct Ent_00870600 { char pad[0x30]; char f30[0x1c]; Flt_00870600 *flt; };
extern Ent_00870600 *g_b52a78_00870600;
extern unsigned short g_b5093a_00870600;
void *FUN_00868a60_00870600(int bytes);
void FUN_00868b80_00870600(void *p);
void FUN_00872af0_00870600(Flt_00870600 *f);
void FUN_0086d140_00870600(void *p, Flt_00870600 *f);
void FUN_0086d190_00870600(void *p, Flt_00870600 *f);
void FUN_00870730_00870600(Flt_00870600 *f, int *q);
#pragma code_seg(".text$00870600")
void mssSetEffect_00870600(int idx, int val)
{
	Ent_00870600 *e = &g_b52a78_00870600[idx];
	int q[2];
	if (val > 0) {
		if (!e->flt) {
			e->flt = (Flt_00870600 *)FUN_00868a60_00870600(0x58);
			e->flt->f4 = 0;
			e->flt->f18 = 0x50;
			FUN_00872af0_00870600(e->flt);
			FUN_0086d140_00870600(e->f30, e->flt);
		}
		q[0] = val << 8;
		q[1] = g_b5093a_00870600 << 8;
		FUN_00870730_00870600(e->flt, q);
	} else if (e->flt) {
		FUN_0086d190_00870600(e->f30, e->flt);
		FUN_00868b80_00870600(e->flt);
		e->flt = 0;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
