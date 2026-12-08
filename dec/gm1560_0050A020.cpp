//@@block 0050A020
struct G197S_0050A020 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void RdU16(unsigned short* p); virtual void Rd32(void* p); virtual void RdF(void* p); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual bool Err(); };
void __cdecl FUN_005d9730(G197S_0050A020 *s, unsigned id, void *out, int z);
struct G197R_0050A020 {
    bool F(G197S_0050A020 *s);
};
#define FLD(T, o) (*(T *)((char *)this + (o)))
#pragma code_seg(".text$0050A020")
bool G197R_0050A020::F(G197S_0050A020 *s)
{
    G197S_0050A020 *ss = *(G197S_0050A020 * volatile *)&s;
    unsigned short *v = (unsigned short *)&s;
    ss->RdU16(v);
    if (*v != 2) return false;
    ss->Rd32((char *)this + 0x60);
    ss->Rd32((char *)this + 0x64);
    char *p = (char *)this + 0x68;
    for (int i = 4; i; --i) {
        ss->Rd32(p);
        p += 4;
    }
    FUN_005d9730(ss, 0xa818edd8, (char *)this + 0x84, 0);
    ss->RdF((char *)this + 0x88);
    ss->RdF((char *)this + 0x8c);
    ss->Rd32((char *)this + 0xd4);
    return !ss->Err();
}
#pragma code_seg()

