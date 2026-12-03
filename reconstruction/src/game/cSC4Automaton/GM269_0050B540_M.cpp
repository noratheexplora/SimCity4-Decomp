#define D4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
struct G269_O_0050B540 {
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
struct G269_L_0050B540 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void M0C(G269_O_0050B540 *o); };
struct G269_N_0050B540 { G269_N_0050B540 *next; int pad; G269_L_0050B540 *l; };
struct G269_M_0050B540 { G269_O_0050B540 *Ctor_009134D6(); };
void *__cdecl G269_New_009133DA(unsigned n);
struct G269_B_0050B540 {
    char pad[0x188]; G269_N_0050B540 *head;
    void Send(int a, int b);
};
#pragma code_seg(".text$0050B540")
void G269_B_0050B540::Send(int a, int b)
{
    if (head->next != head) {
        void *m = G269_New_009133DA(0x2c);
        G269_O_0050B540 *o = m ? ((G269_M_0050B540 *)m)->Ctor_009134D6() : 0;
        o->AddRef();
        o->M14(0x9d92fc3);
        o->M30(this);
        o->M40(a);
        o->M54(b);
        G269_N_0050B540 *n = head->next;
        while (n != head) {
            G269_L_0050B540 *l = n->l;
            n = n->next;
            if (l) l->M0C(o);
        }
        o->Release();
    }
}
#pragma code_seg()
