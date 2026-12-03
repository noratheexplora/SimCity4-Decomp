struct G33Pool { void Free(void*); };
extern G33Pool DAT_00b0a0f8;
void __cdecl F5E5620(void *);
#pragma code_seg(".text$0055CA60")
void __cdecl G33Del(void *p, int sz)
{
    if (p) { if (sz == 0x2b8) DAT_00b0a0f8.Free(p); else F5E5620(p); }
}
#pragma code_seg()
