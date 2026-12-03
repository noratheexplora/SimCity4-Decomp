//@@block 007B1200
#include <vector>
struct IRel_7B1_007B1200 { virtual void a0_007B1200(); virtual void a1_007B1200(); virtual void Release(); };
struct Ref_7B1_007B1200 { IRel_7B1_007B1200* p; ~Ref_7B1_007B1200() { if (p) p->Release(); } };
struct Elem_7B1_007B1200 { char d[0x80]; ~Elem_7B1_007B1200(); };
struct Tree_7B1_007B1200 { int a, b, c; ~Tree_7B1_007B1200(); };
struct Uns_7B1_007B1200 { char d[0x18]; ~Uns_7B1_007B1200(); };
struct Mem_7B1_007B1200 {
    Ref_7B1_007B1200 r38, r39, r3a;
    Ref_7B1_007B1200 a3b[3];
    Ref_7B1_007B1200 a3e[3];
    Ref_7B1_007B1200 r41, r42;
    Tree_7B1_007B1200 t;
    std::vector<Elem_7B1_007B1200> v;
    Ref_7B1_007B1200 a49[12];
    Ref_7B1_007B1200 r55, r56, r57, r58, r59, r5a, r5b, r5c, r5d;
    char pad[0x1b8 - 0x178];
    Uns_7B1_007B1200 u6e;
    Uns_7B1_007B1200 u74;
};
extern char PTR_FUN_00ab923c, PTR_FUN_00ab924c, PTR_FUN_00ab9260_007B1200;
struct Base_7B1_007B1200 { void* vt0; char p4[0xd4]; void* vtd8; void* vtdc; ~Base_7B1_007B1200(); };
struct WRS_7B1_007B1200 : Base_7B1_007B1200 {
    Ref_7B1_007B1200 r38, r39, r3a;
    Ref_7B1_007B1200 a3b[3];
    Ref_7B1_007B1200 a3e[3];
    Ref_7B1_007B1200 r41, r42;
    Tree_7B1_007B1200 t;
    std::vector<Elem_7B1_007B1200> v;
    Ref_7B1_007B1200 a49[12];
    Ref_7B1_007B1200 r55, r56, r57, r58, r59, r5a, r5b, r5c, r5d;
    char pad[0x1b8 - 0x178];
    Uns_7B1_007B1200 u6e;
    Uns_7B1_007B1200 u74;
    void Shutdown_007b0f60_007B1200();
    ~WRS_7B1_007B1200();
};
#pragma code_seg(".text$007B1200")
WRS_7B1_007B1200::~WRS_7B1_007B1200()
{
    vt0 = &PTR_FUN_00ab9260_007B1200;
    vtd8 = &PTR_FUN_00ab924c;
    vtdc = &PTR_FUN_00ab923c;
    Shutdown_007b0f60_007B1200();
}
#pragma code_seg()
