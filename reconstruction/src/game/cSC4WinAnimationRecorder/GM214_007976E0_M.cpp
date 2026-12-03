struct G214_Srv_007976E0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();  virtual int Create(unsigned clsid, unsigned iid, void *out); };
G214_Srv_007976E0 *__cdecl G214_GetSrv_008793EC();
struct G214_H_007976E0 { virtual void h0(); virtual void h1(); virtual void h2(); virtual void h3(); virtual void h4(); virtual void h5(); virtual void h6(); virtual void h7(); virtual void h8(); virtual void h9(); virtual void h10(); virtual void h11(); virtual void h12(); virtual void h13(); virtual void h14(); virtual void h15();  virtual void M16(); };
struct G214_Hold_007976E0 { G214_H_007976E0 *p; void Dtor_005F8F20(); };
struct G214_Par_007976E0 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13();  virtual void M14(void *w, unsigned id, int a, int b, int c); };
struct G214_Msg_007976E0 { unsigned id; };
struct G214_Timer_007976E0 { bool Running_0088FEFB(); unsigned Elapsed_00890198(); void Restart_0089058F(); };
struct G214_W_007976E0 {
    char pad0[4]; G214_Par_007976E0 *par; char pad[0x1bc - 8]; bool b1bc; char pad2[0x1c8 - 0x1bd]; unsigned f1c8;
    char pad3[0x1f0 - 0x1cc]; G214_Timer_007976E0 tm; char pad4[0x208 - 0x1f1]; int f208; int f20c;
    bool Base_0099CCF0(G214_Msg_007976E0 *m);
    void Rec_00797430(); void Stop_00797290();
    bool DoMessage(G214_Msg_007976E0 *m);
};
#pragma code_seg(".text$007976E0")
bool G214_W_007976E0::DoMessage(G214_Msg_007976E0 *m)
{
    if (m->id == 0x8802d2ff) {
      if (tm.Running_0088FEFB()) {
        G214_Hold_007976E0 h;
        h.p = 0;
        G214_Srv_007976E0 *s = G214_GetSrv_008793EC();
        if (s) s->Create(0x86ad10ec, 0x86ad10ed, &h);
        if (b1bc && h.p) {
            if (--f20c == 0) {
                Rec_00797430();
                h.p->M16();
                if (--f208 == 0) Stop_00797290();
                else f20c = 4;
            }
        } else {
            if (tm.Elapsed_00890198() >= f1c8) {
                Rec_00797430();
                tm.Restart_0089058F();
                if (--f208 == 0) Stop_00797290();
            }
        }
        par->M14(this, 0x8802d2ff, 0, 0, 0);
        h.Dtor_005F8F20();
      }
      return true;
    }
    return Base_0099CCF0(m);
}
#pragma code_seg()
