extern void __cdecl G1750Free_90CF63_0057FF60(void *);
extern void __cdecl G1750Del_5E5620_0057FF60(void *);
struct G321V_0057FF60 { int *b; int *e; int *c;
    ~G321V_0057FF60() { if (b) G1750Free_90CF63_0057FF60(b); }
    static void operator delete(void *p) { G1750Del_5E5620_0057FF60(p); } };
extern G321V_0057FF60 *G321A_0057FF60; extern G321V_0057FF60 *G321B_0057FF60; extern bool G321F_0057FF60;
#pragma code_seg(".text$0057FF60")
bool __cdecl Fn_0057FF60_0057FF60()
{
    if (G321F_0057FF60) {
        G321F_0057FF60 = false;
        if (G321A_0057FF60) {
            delete G321A_0057FF60;
            G321A_0057FF60 = 0;
        }
        if (G321B_0057FF60) {
            delete G321B_0057FF60;
            G321B_0057FF60 = 0;
        }
    }
    return true;
}
#pragma code_seg()
