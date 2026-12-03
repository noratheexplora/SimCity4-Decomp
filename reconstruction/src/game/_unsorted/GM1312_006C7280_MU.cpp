//@@block 006C7280
void __cdecl RZFree_90CF63_006C7280(void *p);
struct N_6C7280_006C7280 { int c; N_6C7280_006C7280 *parent, *left, *right; };
struct M_6C7280_006C7280 {
    N_6C7280_006C7280 *head; unsigned count;
    void Free_6C6080_006C7280(N_6C7280_006C7280 *n);
    ~M_6C7280_006C7280()
    {
        if (count != 0) {
            Free_6C6080_006C7280(head->parent);
            head->left = head;
            head->parent = 0;
            head->right = head;
            count = 0;
        }
        N_6C7280_006C7280 *h = head;
        if (h) RZFree_90CF63_006C7280(h);
    }
};
struct Dq_6C7280_006C7280 {
    int s0, s4, s8; int **snode; int f0, f4, f8; int **fnode; void *map; int mapsize;
    void Destroy_6DA8D0_006C7280(int **a, int **b);
    ~Dq_6C7280_006C7280()
    {
        if (map) {
            Destroy_6DA8D0_006C7280(snode, fnode + 1);
            void *m = map;
            if (m) RZFree_90CF63_006C7280(m);
        }
    }
};
struct V_6C7280_006C7280 { void *p; int e, c; ~V_6C7280_006C7280() { if (p) RZFree_90CF63_006C7280(p); } };
struct B1_6C7280_006C7280 { virtual void a1_006C7280(); };
struct B2_6C7280_006C7280 { virtual void a2(); };
struct B3_6C7280_006C7280 { virtual void a3_006C7280(); };
struct O_6C7280_006C7280 : B1_6C7280_006C7280, B2_6C7280_006C7280, B3_6C7280_006C7280 {
    char pad[0x58];
    Dq_6C7280_006C7280 s;
    char pad3[0x60];
    V_6C7280_006C7280 v;
    int fF8;
    M_6C7280_006C7280 m;
    virtual void a1_006C7280(); virtual void a2(); virtual void a3_006C7280();
    ~O_6C7280_006C7280();
};
#pragma code_seg(".text$006C7280")
O_6C7280_006C7280::~O_6C7280_006C7280() {}
#pragma code_seg()






