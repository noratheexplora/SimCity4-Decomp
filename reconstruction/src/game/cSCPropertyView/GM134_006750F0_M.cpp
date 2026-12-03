struct G134N_006750F0 { char pad[0x68]; unsigned v68; };
struct G134M_006750F0 { G134N_006750F0 *head; void Find_00497520(G134N_006750F0 **out, const unsigned *key); unsigned *R_00673810(unsigned *k); };
struct G134O_006750F0 { void S_00671C00(unsigned *p); };
extern G134M_006750F0 DAT_00b4690c;
extern G134M_006750F0 DAT_00b468f4;
#pragma code_seg(".text$006750F0")
bool __cdecl G134F_006750F0(unsigned x, G134O_006750F0 *o)
{
    unsigned loc = x;
    G134N_006750F0 *it;
    DAT_00b4690c.Find_00497520(&it, &x);
    if (it != DAT_00b4690c.head) loc = it->v68;
    DAT_00b468f4.Find_00497520((G134N_006750F0 **)&x, &loc);
    if ((G134N_006750F0 *)x == DAT_00b468f4.head) return false;
    o->S_00671C00(DAT_00b468f4.R_00673810(&loc));
    return true;
}
#pragma code_seg()
