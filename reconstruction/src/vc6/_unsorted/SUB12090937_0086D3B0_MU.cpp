// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct Flt_0086D3B0 { char pad[0x18]; short kind; };
struct Ent_0086D3B0 { char pad[0x18]; Flt_0086D3B0 *flt; char p1c[0xd4 - 0x1c]; char fd4[0x104 - 0xd4]; };
struct V_0086D3B0 { char pad[0x1c]; unsigned short f1c; char p1e[0x80 - 0x1e]; };
struct Obj_0086D3B0 { short f0; short id; };
extern Ent_0086D3B0 *g_b50900_0086D3B0;
extern V_0086D3B0 *g_b50ae4_0086D3B0;
void *FUN_00868a60_0086D3B0(int bytes);
void FUN_00868b80_0086D3B0(void *p);
void FUN_00872af0_0086D3B0(Flt_0086D3B0 *f);
void FUN_0086d140_0086D3B0(void *p, Flt_0086D3B0 *f);
void FUN_0086d190_0086D3B0(void *p, Flt_0086D3B0 *f);
void FUN_00870730_0086D3B0(Flt_0086D3B0 *f, int *q);
#pragma code_seg(".text$0086D3B0")
void FUN_0086d3b0_0086D3B0(Obj_0086D3B0 *o, int val)
{
	int q[2] = { 0, 0 };
	V_0086D3B0 *v = &g_b50ae4_0086D3B0[o->id];
	Ent_0086D3B0 *e = &g_b50900_0086D3B0[o->id];
	if (val > 0) {
		if (!e->flt) {
			e->flt = (Flt_0086D3B0 *)FUN_00868a60_0086D3B0(0x58);
			FUN_00872af0_0086D3B0(e->flt);
			e->flt->kind = 3;
			FUN_0086d140_0086D3B0(e->fd4, e->flt);
		}
		q[0] = val << 8;
		q[1] = v->f1c << 8;
		FUN_00870730_0086D3B0(e->flt, q);
	} else if (e->flt) {
		FUN_0086d190_0086D3B0(e->fd4, e->flt);
		FUN_00868b80_0086D3B0(e->flt);
		e->flt = 0;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
