struct G158L_00724760 {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void M18(void *o, unsigned id);
};
struct G158R_00724760 { virtual void a0(); virtual void a1(); virtual void Release(); };
void *__cdecl G158Memset_00910003(void *p, int c, unsigned n);
extern G158L_00724760 *DAT_00b43ccc;
struct G158S_00724760 {
    char pad[0x301c];
    int **p301c;
    char pad2[8];
    int *f3028;
    int *f302c;
    int f3030;
};
struct G158_00724760 {
    virtual void v0();
    char on;
    char pad[7];
    G158S_00724760 s;
    int f3040;
    G158R_00724760 *f3044;
    bool F();
};
#pragma code_seg(".text$00724760")
bool G158_00724760::F()
{
    if (on) {
        G158S_00724760 *q = &s;
        f3040 = 0;
        int *b = *q->p301c;
        q->f3028 = b;
        q->f302c = (int *)((char *)b + 0x1c000);
        q->f3030 = 0;
        G158Memset_00910003(q, 0, 0xc07);
        DAT_00b43ccc->M18(this, 0x26d31ec1);
        DAT_00b43ccc->M18(this, 0x278e6003);
        DAT_00b43ccc->M18(this, 0x678e6e3a);
        DAT_00b43ccc->M18(this, 0x6a3b0afd);
        DAT_00b43ccc->M18(this, 0x99ef1142);
        DAT_00b43ccc->M18(this, 0x99ef1143);
        G158R_00724760 *r = f3044;
        if (r) {
            f3044 = 0;
            r->Release();
        }
        on = 0;
        return true;
    }
    return false;
}
#pragma code_seg()
