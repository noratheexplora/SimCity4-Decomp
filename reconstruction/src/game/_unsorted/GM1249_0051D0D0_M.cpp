//@@block 0051D0D0
void __cdecl FUN_0090cf63(void*);
extern char gm1249_VT_00a80810_b;
struct gm1249_W_0051D0D0 {
    void * volatile vt;
    void *p;
    int pad[3];
    ~gm1249_W_0051D0D0() { vt = &gm1249_VT_00a80810_b; void *c = *(void * volatile *)&p; if (c) FUN_0090cf63(c); }
};
struct gm1249_O_0051D0D0 {
    gm1249_W_0051D0D0 m0, m14, m28;
    ~gm1249_O_0051D0D0();
};
#pragma code_seg(".text$0051D0D0")
gm1249_O_0051D0D0::~gm1249_O_0051D0D0()
{
}
#pragma code_seg()



