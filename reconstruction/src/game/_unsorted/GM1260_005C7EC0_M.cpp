//@@block 005C7EC0
struct N_005C7EC0 { int a; N_005C7EC0 *parent; N_005C7EC0 *left; N_005C7EC0 *right; };
void __cdecl Free_005C7EC0(void *p);
struct T_005C7EC0 {
    N_005C7EC0 *head; unsigned count;
    void Erase_005C6670(N_005C7EC0 *n);
    ~T_005C7EC0()
    {
        if (count != 0) {
            Erase_005C6670(head->parent);
            head->left = head;
            head->parent = 0;
            head->right = head;
            count = 0;
        }
        N_005C7EC0 *h = head;
        if (h) Free_005C7EC0(h);
    }
};
struct R_005C7EC0 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct H_005C7EC0 { R_005C7EC0 *p; ~H_005C7EC0() { if (p) p->Release(); } };
struct M_005C7EC0 { int x[3]; ~M_005C7EC0(); };
struct B_005C7EC0 { virtual void v0(); int f4, f8; M_005C7EC0 m; ~B_005C7EC0() {} };
struct D_005C7EC0 : B_005C7EC0 { virtual void v0(); H_005C7EC0 r18; H_005C7EC0 r1c; T_005C7EC0 tree; ~D_005C7EC0(); };
#pragma code_seg(".text$005C7EC0")
D_005C7EC0::~D_005C7EC0() {}
#pragma code_seg()





