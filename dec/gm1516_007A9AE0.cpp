//@@block 007A9AE0
struct cGZWin_7A9 { cGZWin_7A9(); virtual ~cGZWin_7A9(); unsigned int SetFlag(unsigned int, bool); char pad[0xd4]; };
struct cRZTimer_7A9 { cRZTimer_7A9(int); void SetUnits(int); char d[0x18]; };
struct cRZRandom_7A9 { cRZRandom_7A9(int); char d[4]; };
void *__cdecl Alloc_0090CF54(unsigned int);
struct LN_7A9 { LN_7A9 *next; LN_7A9 *prev; char d[0x18]; };
struct LL_7A9 {
    LN_7A9 *node;
    __forceinline LL_7A9() { node = 0; LN_7A9 *n = (LN_7A9 *)Alloc_0090CF54(0x20); n->next = n; n->prev = n; node = n; }
};
struct cSC4WinRegionClouds_7A9 : cGZWin_7A9 {
    cRZTimer_7A9 t; float f0; float f4; char pad[0x18]; char b110; char b111; LL_7A9 list; int a; int b; int c; int d; cRZRandom_7A9 r;
    cSC4WinRegionClouds_7A9();
    virtual ~cSC4WinRegionClouds_7A9();
};
#pragma code_seg(".text$007A9AE0")
cSC4WinRegionClouds_7A9::cSC4WinRegionClouds_7A9()
    : t(4), f0(0.0f), f4(0.0f), b110(0x20), b111(0x40), a(0), b(0), c(0), d(0), r(-1)
{
    t.SetUnits(4);
    SetFlag(0x10000, false);
    SetFlag(0x200000, true);
}
#pragma code_seg()


