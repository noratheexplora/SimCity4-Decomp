void *__cdecl G110_New_005E55E0(unsigned);
struct G110T_007C2390 {
    G110T_007C2390 *Ctor_005F41F0(float a, float b);
    void F_005F40B0(float a, float b);
};
extern const float DAT_00aba9e8;
extern const float DAT_00aba9ec;
struct G110_007C2390 {
    char pad[0x124];
    float f124;
    char pad2[0x264 - 0x128];
    int n;
    G110T_007C2390 *M();
};
#pragma code_seg(".text$007C2390")
G110T_007C2390 *G110_007C2390::M()
{
    f124 = n * DAT_00aba9e8;
    void *m = G110_New_005E55E0(0x20);
    G110T_007C2390 *p = m ? ((G110T_007C2390 *)m)->Ctor_005F41F0(1.0f, 1.0f) : 0;
    p->F_005F40B0(n * DAT_00aba9e8, DAT_00aba9ec * n);
    return p;
}
#pragma code_seg()
