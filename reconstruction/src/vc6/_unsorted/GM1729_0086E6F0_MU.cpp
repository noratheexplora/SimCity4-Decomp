// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct N86E_0086E6F0 { N86E_0086E6F0 *next; int a, b; int id; };
struct D86E_0086E6F0 { char pad[0x104]; N86E_0086E6F0 *list; };
D86E_0086E6F0 *__cdecl G1729Sp_8695D0_0086E6F0(int i);   // 0x008695D0
#pragma code_seg(".text$0086E6F0")
N86E_0086E6F0 * __cdecl F86E6F0_0086E6F0(int id) { D86E_0086E6F0 *d; N86E_0086E6F0 *p; if (id < 0) return 0; d = G1729Sp_8695D0_0086E6F0(id & 0xff); if (!d) return 0; for (p = d->list; p && p->id != id; p = p->next) ; return p; }
#pragma code_seg()
