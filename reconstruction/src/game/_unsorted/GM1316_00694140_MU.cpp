//@@block 00694140
void __cdecl FUN_0090cf63_00694140(void *p);
struct P1316_00694140_00694140 { void *p; ~P1316_00694140_00694140() { if (p) FUN_0090cf63_00694140(p); } };
struct N1316_00694140_00694140 { int c; N1316_00694140_00694140 *parent, *left, *right; };
struct TA1316_00694140_00694140 { N1316_00694140_00694140 *head; int count; int cmp;
    void Erase_006903a0_00694140(N1316_00694140_00694140 *n);
    ~TA1316_00694140_00694140() { if (count != 0) { Erase_006903a0_00694140(head->parent); head->left = head; head->parent = 0; head->right = head; count = 0; }
        if (head) FUN_0090cf63_00694140(head); } };
struct TB1316_00694140_00694140 { N1316_00694140_00694140 *head; int count; int cmp;
    void Erase_00693d30_00694140(N1316_00694140_00694140 *n);
    ~TB1316_00694140_00694140() { if (count != 0) { Erase_00693d30_00694140(head->parent); head->left = head; head->parent = 0; head->right = head; count = 0; }
        if (head) FUN_0090cf63_00694140(head); } };
struct L1316_00694140_00694140 { void *node; int x; ~L1316_00694140_00694140(); };
struct __declspec(novtable) I0_1316_00694140_00694140 { virtual void a0_00694140() = 0; };
struct __declspec(novtable) I1_1316_00694140_00694140 { virtual void b0_00694140() = 0; };
struct __declspec(novtable) I2_1316_00694140_00694140 { virtual void c0_00694140() = 0; };
struct D1316_00694140_00694140 : I0_1316_00694140_00694140, I1_1316_00694140_00694140, I2_1316_00694140_00694140 {
    char pad0[0x54 - 0xc];
    TA1316_00694140_00694140 t54;
    TB1316_00694140_00694140 t60;
    char pad1[0x780 - 0x6c];
    L1316_00694140_00694140 l780;
    char pad2[0x790 - 0x788];
    P1316_00694140_00694140 p790;
    char pad3[0x7f8 - 0x794];
    P1316_00694140_00694140 p7f8;
    char pad4[0x804 - 0x7fc];
    P1316_00694140_00694140 p804;
    char pad5[0x814 - 0x808];
    P1316_00694140_00694140 p814;
    char pad6[0x820 - 0x818];
    P1316_00694140_00694140 p820;
    virtual void a0_00694140(); virtual void b0_00694140(); virtual void c0_00694140();
    virtual ~D1316_00694140_00694140();
};
#pragma code_seg(".text$00694140")
D1316_00694140_00694140::~D1316_00694140_00694140()
{
}
#pragma code_seg()





