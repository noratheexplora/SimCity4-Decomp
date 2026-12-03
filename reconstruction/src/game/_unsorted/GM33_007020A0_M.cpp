struct G33S_007020a0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void Fr(int); };
struct G33L_007020a0 { int Dec(); };
#pragma code_seg(".text$007020A0")
int G33L_007020a0::Dec()
{
    unsigned &c = *(unsigned*)((char*)this + 0x28);
    if (c > 1) return --c;
    ((G33S_007020a0*)((char*)this + 0xc))->Fr(1);
    return 0;
}
#pragma code_seg()
