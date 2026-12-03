//@@block 0063F700

void *__cdecl F005e55e0_0063F700(int n);
void __cdecl F0063f400_0063F700(int a);
struct G168R_0063F700_0063F700 { virtual void v0_0063F700(); virtual void AddRef(); virtual void Release();
    virtual void a3_0063F700(); virtual void a4_0063F700(); virtual void a5_0063F700(); virtual void a6_0063F700(); virtual void Reg(void (__cdecl *fn)(int), int arg); };
struct G168A_0063F700_0063F700 { virtual void v0_0063F700(); virtual void AddRef(); virtual void Release(); int pad; };
struct G168B_0063F700_0063F700 { virtual void b0_0063F700(); int pad2[2]; };
struct G168N_0063F700_0063F700 : G168A_0063F700_0063F700, G168B_0063F700_0063F700 {
    G168N_0063F700_0063F700(unsigned id, int arg); };
struct G168S_0063F700_0063F700 { virtual void s0_0063F700(); virtual void s1(); virtual void s2(); virtual void s3_0063F700(); virtual void s4_0063F700(); virtual void s5_0063F700(); virtual void s6_0063F700(); virtual void s7_0063F700(); virtual void s8_0063F700(); virtual void s9_0063F700(); virtual void s10_0063F700(); virtual void s11_0063F700(); virtual void s12_0063F700(); virtual void s13_0063F700(); virtual void s14_0063F700(); virtual void s15_0063F700(); virtual void s16_0063F700(); virtual int Find(G168R_0063F700_0063F700 **out, const G168B_0063F700_0063F700 &f); };
extern G168S_0063F700_0063F700 *DAT_00b43ca8_0063F700;
struct G168_0063F700_0063F700 { static void F(int group, int arg); };
#pragma code_seg(".text$0063F700")
void G168_0063F700_0063F700::F(int group, int arg)
{
    G168S_0063F700_0063F700 *s = DAT_00b43ca8_0063F700;
    if (s)
    {
        G168R_0063F700_0063F700 *out = 0;
        G168N_0063F700_0063F700 *f = new G168N_0063F700_0063F700(0x6534284a, group);
        f->AddRef();
        if (s->Find(&out, *f))
        {
            out->Reg(F0063f400_0063F700, arg);
            out->Release();
        }
        f->Release();
    }
}
#pragma code_seg()




