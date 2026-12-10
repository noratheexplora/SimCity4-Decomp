// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct Hdr_00865C70 { int a; unsigned char type; };
struct Link_00865C70 { int *src; int *dst; };
struct Node_00865C70 { Hdr_00865C70 *h; short f4; unsigned short n; Link_00865C70 *links; };
struct Ent_00865C70;
struct TypeInfo_00865C70 { void (*fn)(Node_00865C70 *n, Ent_00865C70 *e); short f4; short kind; };
extern TypeInfo_00865C70 g_types_00865C70[256];
struct Cnt { char pad[0xc]; int *count; };
struct Blk_00865C70 { int f0; unsigned char on; char p5[0xc - 5]; int n; Node_00865C70 **nodes; char p14[4]; Cnt *cnt; };
struct BlkArr_00865C70 { Blk_00865C70 **items; };
struct Ent_00865C70 { short f0; short n; char p4[2]; short id; char p8[8]; BlkArr_00865C70 *blks; };
struct Obj_00865C70 { char pad[2]; signed char ver; char p3[0x10 - 3]; char *ents; };
extern Obj_00865C70 **g_b508a4_00865C70;
void FUN_00866cf0_00865C70(Ent_00865C70 *e, int a);
#pragma code_seg(".text$00865C70")
void FUN_00865c70_00865C70(int i, int j, int id)
{
	Obj_00865C70 *o = g_b508a4_00865C70[i];
	Ent_00865C70 *e;
	if (o->ver >= 8)
		e = (Ent_00865C70 *)(o->ents + j * 0x1c);
	else
		e = (Ent_00865C70 *)(o->ents + j * 0x14);
	if (id != e->id)
		return;
	for (int k = 0; k < e->n; k++) {
		Blk_00865C70 *b = e->blks->items[k];
		if (b && b->on) {
			for (int m = 0; m < b->n; m++) {
				Node_00865C70 *nd = b->nodes[m];
				g_types_00865C70[nd->h->type].fn(nd, e);
				for (int q = 0; q < nd->n; q++)
					*nd->links[q].dst = *nd->links[q].src;
			}
			if (*b->cnt->count > 0)
				FUN_00866cf0_00865C70(e, b->f0);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
