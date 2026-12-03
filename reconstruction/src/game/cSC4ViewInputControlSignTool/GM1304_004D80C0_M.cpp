//@@block 004D80C0
void __cdecl FUN_0090cf63(void *p);
struct V_4D80C0 { virtual void s0(); virtual void s1(); virtual void s2(); };
extern void* const gm1304_vt_a80810_4D8[];
struct RP_4D80C0 { V_4D80C0 *p; ~RP_4D80C0() { if (p) p->s2(); } };
struct Str_4D80C0 { void *p; ~Str_4D80C0() { if (p) FUN_0090cf63(p); } };
struct Obj_4D80C0 { const void *vt; Str_4D80C0 s; ~Obj_4D80C0() { vt = gm1304_vt_a80810_4D8; } };
struct Base_4D80C0 { ~Base_4D80C0(); char d[0x30]; };
struct cSC4ViewInputControlSignTool : Base_4D80C0 {
    RP_4D80C0 f30;
    char pad0[8];
    Obj_4D80C0 f3c;
    char pad1[0xc];
    Obj_4D80C0 f50;
    char pad2[0x10];
    Obj_4D80C0 f68;
    char pad3[0xc];
    RP_4D80C0 f7c;
    ~cSC4ViewInputControlSignTool();
};
#pragma code_seg(".text$004D80C0")
cSC4ViewInputControlSignTool::~cSC4ViewInputControlSignTool()
{
}
#pragma code_seg()







