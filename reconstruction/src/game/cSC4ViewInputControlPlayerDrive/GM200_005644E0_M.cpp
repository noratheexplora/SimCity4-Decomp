#define D4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
struct G200_O_005644E0 {
    virtual void a0();
    virtual void AddRef();
    virtual void Release();
    virtual void a3();
    virtual void a4();
    virtual void M14(unsigned v);
    virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11();
    virtual void M30(void *o);
    virtual void a13(); virtual void a14(); virtual void a15();
    virtual void M40(int v);
    virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4();
    virtual void M54(int v);
};
struct G200_L_005644E0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void M0C(G200_O_005644E0 *o); };
struct G200_N_005644E0 { G200_N_005644E0 *next; int pad; G200_L_005644E0 *l; };
struct G200_M_005644E0 { G200_O_005644E0 *Ctor_009134D6(); };
void *__cdecl G200_New_009133DA(unsigned n);
struct G200_B_005644E0 {
    char pad[0x64]; G200_N_005644E0 *head;
    void Send(int a, int b);
};
#pragma code_seg(".text$005644E0")
void G200_B_005644E0::Send(int a, int b)
{
    if (head->next != head) {
        void *m = G200_New_009133DA(0x2c);
        G200_O_005644E0 *o = m ? ((G200_M_005644E0 *)m)->Ctor_009134D6() : 0;
        o->AddRef();
        o->M14(0xbb324bd);
        o->M30(this);
        o->M40(a);
        o->M54(b);
        G200_N_005644E0 *n = head->next;
        while (n != head) {
            G200_L_005644E0 *l = n->l;
            n = n->next;
            if (l) l->M0C(o);
        }
        o->Release();
    }
}
#pragma code_seg()
