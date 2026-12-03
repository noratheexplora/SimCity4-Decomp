struct G145N_004B72C0 { int c; G145N_004B72C0 *parent; G145N_004B72C0 *left; G145N_004B72C0 *right; };
struct G145R_004B72C0 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G145M1_004B72C0 {
    G145N_004B72C0 *head; int size;
    void Erase1(G145N_004B72C0 *n);
};
struct G145M2_004B72C0 {
    G145N_004B72C0 *head; int size;
    void Erase2(G145N_004B72C0 *n);
};
struct G145_004B72C0 {
    G145M1_004B72C0 m1; int pad8;
    G145M2_004B72C0 m2; int pad14;
    G145R_004B72C0 *obj;
    bool Shutdown();
};
#pragma code_seg(".text$004B72C0")
bool G145_004B72C0::Shutdown()
{
    if (m1.size != 0) {
        m1.Erase1(m1.head->parent);
        m1.head->left = m1.head;
        m1.head->parent = 0;
        m1.head->right = m1.head;
        m1.size = 0;
    }
    G145M2_004B72C0 *p = &m2;
    if (p->size != 0) {
        p->Erase2(p->head->parent);
        p->head->left = p->head;
        p->head->parent = 0;
        p->head->right = p->head;
        p->size = 0;
    }
    G145R_004B72C0 *o = obj;
    if (o != 0) {
        obj = 0;
        o->Release();
    }
    return true;
}
#pragma code_seg()
