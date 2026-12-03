struct G154_O_00420900 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9();  virtual void V10(int z); virtual int V11(); virtual void b0(); virtual void b1(); virtual void b2();  virtual void V15(int dt); };
struct G154_H_00420900 { G154_O_00420900 *p; void Assign_00420220(void *src); };
struct G154_R_00420900 { int Next_009136CA(int a, int b); };
struct G154_Cls_00420900 {
    char pad[0x18];
    int f18, f1c, f20;
    G154_H_00420900 h;
    char pad2[0xc8 - 0x28];
    int fc8, fcc, fd0;
    int pad3;
    G154_R_00420900 rnd;
    void F(int dt);
};
#pragma code_seg(".text$00420900")
void G154_Cls_00420900::F(int dt)
{
    if (h.p) {
        h.p->V15(dt);
        if (h.p->V11() == 0 && fc8 != 0) {
            if (fcc == 0) {
                fcc = 1;
                h.Assign_00420220(&f18);
                if (h.p) h.p->V10(0);
                fd0 = rnd.Next_009136CA(1, 3);
            } else {
                fcc++;
                if (fcc == fd0) {
                    fcc = 0;
                    h.Assign_00420220(&f20);
                    if (h.p) h.p->V10(0);
                }
            }
        }
        if (h.p) fc8 = h.p->V11();
    }
}
#pragma code_seg()
