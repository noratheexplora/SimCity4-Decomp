//@@block 0043B710
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4MySimPool_VT_0043B710 {        // vtable 00a85b14, 9 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3_0043B710(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
    virtual int GetMySimTemplates_0043B710(int);   // +0x18
    virtual int Import(int);   // +0x1c
    virtual int FindTheSimsInstallation_0043B710();   // +0x20
};
// ---- end generated types ----
extern char DAT_00a80810_0043B710[];
void __cdecl G202F_0090CF63_0043B710(void *);
struct G202B_0043B710_0043B710 { char *b; char *e; int cap; };
struct G202SB_0043B710_0043B710 {
    char *b; char *e; char *c;
    ~G202SB_0043B710_0043B710() { if (b) G202F_0090CF63_0043B710(b); }
    void clear() { if (b != e) { *b = 0; e = b; } }
};
struct G202S_0043B710_0043B710 : G202SB_0043B710_0043B710 {
    virtual void vf_0043B710();
    int r;
    ~G202S_0043B710_0043B710() {}
};
struct G202T_0043B710_0043B710 {
    unsigned id;
    G202S_0043B710_0043B710 s1;
    G202S_0043B710_0043B710 s2;
    bool flag;
    unsigned char ch;
    G202T_0043B710_0043B710();
};
struct G202Rec_0043B710_0043B710 {
    virtual void s0_0043B710(); virtual void s1(); virtual void Release();
    virtual void s3_0043B710(); virtual void s4_0043B710(); virtual void s5_0043B710(); virtual void s6_0043B710();
    virtual void *Holder();
};
struct G202Svc_0043B710_0043B710 {
    virtual void s0_0043B710(); virtual void s1(); virtual void s2();
    virtual bool Get(void *a, unsigned id, G202Rec_0043B710_0043B710 **out, int x, int y);
};
struct G202Key_0043B710_0043B710 { int a; int type; int c; };
struct G202Vec_0043B710_0043B710 { void Push_0043B6D0(G202T_0043B710_0043B710 *t); };
struct G202Out_0043B710_0043B710 { int pad[3]; G202Vec_0043B710_0043B710 v; };
extern G202Svc_0043B710_0043B710 *DAT_00b43ca8_0043B710;
bool G202Q_005FD480_0043B710(void *o, unsigned id, unsigned *out);
bool G202L_00603270_0043B710(void *s, int a, int b, unsigned id, int z);
bool G202Q_005FD570_0043B710(void *o, unsigned id, void *out);
bool G202Q_005FD390_0043B710(void *o, unsigned id, bool *out);
bool G202Q_005FD3C0_0043B710(void *o, unsigned id, unsigned char *out);
#pragma code_seg(".text$0043B710")
void G202_0043B710_0043B710(G202Key_0043B710_0043B710 *key, G202Out_0043B710_0043B710 *outv)
{
    if (key->type == 0x6a297266)
    {
        G202Svc_0043B710_0043B710 *svc = DAT_00b43ca8_0043B710;
        G202Rec_0043B710_0043B710 *p = 0;
        G202T_0043B710_0043B710 t;
        t.s1.clear();
        if (svc->Get(key, 0xa52160f5, &p, 0, 0))
        {
            void *h = p->Holder();
            unsigned n = 0;
            if (G202Q_005FD480_0043B710(h, 0x10, &n) && n == 0x26)
            {
                G202Q_005FD480_0043B710(h, 0xea296f8d, &t.id);
                int c = key->c, ty = key->type;
                if (!G202L_00603270_0043B710(&t.s2, ty, c, 0xca416b3f, 0))
                    G202Q_005FD570_0043B710(h, 0xea296f8f, &t.s2);
                G202Q_005FD390_0043B710(h, 0xea296f91, &t.flag);
                G202Q_005FD3C0_0043B710(h, 0xea296f90, &t.ch);
                outv->v.Push_0043B6D0(&t);
            }
            p->Release();
        }
    }
}
#pragma code_seg()
