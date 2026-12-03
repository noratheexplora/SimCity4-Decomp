struct G84L_Lock_005E5620 { virtual void v0_005E5620(); virtual void Enter(); virtual void Leave(); };
struct G84L_Pool_005E5620 { virtual void v0_005E5620(); virtual void Free(void *p); };
extern char DAT_00b230e0_005E5620[];
extern G84L_Pool_005E5620 *DAT_00b23154_005E5620[];
void __cdecl G84L_Free_009F015B_005E5620(void *p);
#pragma code_seg(".text$005E5620")
void __cdecl G84L_DelArr_005E5620(void *p)
{
    if (p) {
        ((G84L_Lock_005E5620 *)DAT_00b230e0_005E5620)->Enter();
        unsigned char *q = (unsigned char *)p - 4;
        unsigned c = q[3];
        if (c < 9) DAT_00b23154_005E5620[c]->Free(q);
        else G84L_Free_009F015B_005E5620(q);
        ((G84L_Lock_005E5620 *)DAT_00b230e0_005E5620)->Leave();
    }
}
#pragma code_seg()
