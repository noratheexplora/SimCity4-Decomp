struct G150A_007FDAF0 { unsigned short f0; unsigned short pad2; unsigned short f4; unsigned short pad6; unsigned short* f8; unsigned short fc; };
struct G150I_007FDAF0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual bool Set(int a, void* p); };
struct G150T_007FDAF0 {
    char pad0[0xc]; char fc[0x24]; G150I_007FDAF0* f30; char pad34[0x68]; unsigned short f9c; char pad9e[6]; G150A_007FDAF0* fa4;
    void Upd(int x);
    int SetFrame(int frame);
};
#pragma code_seg(".text$007FDAF0")
int G150T_007FDAF0::SetFrame(int frame)
{
    G150A_007FDAF0* a = fa4;
    if (a) {
        int r = frame;
        if (frame > a->f4) r = frame % a->f4;
        a->fc = a->f8[a->f0] + r;
        Upd(fa4->fc);
        return 2;
    }
    if (frame == f9c) return 2;
    if (f30->Set(frame, fc)) { f9c = frame; return 2; }
    return 0;
}
#pragma code_seg()
