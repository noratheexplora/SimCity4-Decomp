//@@block 0068D110
void __cdecl FUN_0090cf63(void *p);
struct N_68D110 { int c; N_68D110 *parent, *left, *right; };
struct Map_68D110 {
    N_68D110 *head; unsigned size;
    void Erase(N_68D110 *n);
    void Clear() {
        if (size != 0) {
            Erase(head->parent);
            head->left = head;
            head->parent = 0;
            head->right = head;
            size = 0;
        }
    }
    ~Map_68D110() { Clear(); if (head) FUN_0090cf63(head); }
};
struct Buf_68D110 { void *p; ~Buf_68D110() { if (p) FUN_0090cf63(p); } };
struct L_68D110 { void *h; ~L_68D110(); };
struct __declspec(novtable) IA_68D110 { virtual ~IA_68D110() {} };
struct __declspec(novtable) IB_68D110 { virtual ~IB_68D110() {} };
struct __declspec(novtable) IC_68D110 { virtual ~IC_68D110() {} };
struct C_68D110 : IA_68D110, IB_68D110, IC_68D110 {
    char pad0[0x5c - 0xc];
    Map_68D110 f5c;
    char pad1[0xc4 - 0x64];
    Buf_68D110 fc4;
    char pad2[8];
    L_68D110 fd0;
    char pad3[8];
    Buf_68D110 fdc;
    ~C_68D110();
};
#pragma code_seg(".text$0068D110")
C_68D110::~C_68D110()
{
}
#pragma code_seg()







