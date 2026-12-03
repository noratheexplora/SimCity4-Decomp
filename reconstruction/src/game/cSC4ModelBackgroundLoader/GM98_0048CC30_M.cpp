struct G98_0048CC30R_0048CC30 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G98_0048CC30N_0048CC30 { G98_0048CC30N_0048CC30 *next; G98_0048CC30R_0048CC30 *obj; };
struct G98_0048CC30I_0048CC30 { G98_0048CC30N_0048CC30 *cur; void *ht; G98_0048CC30N_0048CC30 *Adv_0047C1A0(); };
struct G98_0048CC30H_0048CC30 { void Begin_004B0390(G98_0048CC30I_0048CC30 *it); void Clear_008EBA60(); };
struct G98_0048CC30 { char p[0xd8]; G98_0048CC30H_0048CC30 set; char q[0xe8 - 0xd8 - 1]; int count; void ClearResourceSet(); };
#pragma code_seg(".text$0048CC30")
void G98_0048CC30::ClearResourceSet()
{
    if (count) {
        G98_0048CC30I_0048CC30 it;
        set.Begin_004B0390(&it);
        G98_0048CC30N_0048CC30 *p = it.cur;
        while (p) {
            p->obj->Release();
            p = p->next;
            if (!p) p = it.Adv_0047C1A0();
            it.cur = p;
        }
        set.Clear_008EBA60();
    }
}
#pragma code_seg()
