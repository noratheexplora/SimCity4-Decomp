//@@block 0069F600
#include <vector>
struct St_69F_0069F600 {
    virtual void s0_0069F600(); virtual void s1(); virtual void s2(); virtual void s3_0069F600(); virtual void s4_0069F600(); virtual void s5_0069F600(); virtual void s6_0069F600();
    virtual bool SetUint16(unsigned short v); virtual bool SetUint32(unsigned long v); virtual bool SetSint32(long v);
    virtual void s10_0069F600(); virtual void s11_0069F600(); virtual bool SetFloat32(float v); virtual void s13_0069F600(); virtual void s14_0069F600();
    virtual bool SetVoid(const void *p); virtual void s16_0069F600(); virtual void s17_0069F600(); virtual bool GetError();
};
struct Ev_69F_0069F600 { unsigned a; long b; char c[0x14]; char d[4]; };
void __cdecl FUN_005d99a0_0069F600(St_69F_0069F600 *s, unsigned v);
void __cdecl FUN_005dab70_0069F600(St_69F_0069F600 *s, void *p);
void __cdecl FUN_005da0a0_0069F600(St_69F_0069F600 *s, void *p);
struct Sim_69F_0069F600 {
    char pad[0xc]; char f0c[0x50 - 0xc];
    unsigned f50, f54; long f58, f5c; float f60;
    std::vector<Ev_69F_0069F600 *> ev;
    long f70; unsigned long f74, f78, f7c; float f80;
    bool Write(St_69F_0069F600 *s);
};
#pragma code_seg(".text$0069F600")
bool Sim_69F_0069F600::Write(St_69F_0069F600 *s)
{
    s->SetUint16(6);
    FUN_005d99a0_0069F600(s, f50);
    FUN_005d99a0_0069F600(s, f54);
    FUN_005dab70_0069F600(s, f0c);
    s->SetSint32(f58);
    s->SetSint32(f5c);
    s->SetFloat32(f60);
    s->SetFloat32(f80);
    s->SetSint32(f70);
    s->SetUint32(f74);
    s->SetUint32(f78);
    s->SetUint32(f7c);
    s->SetUint32(ev.size());
    for (unsigned i = 0; i < ev.size(); i++)
    {
        Ev_69F_0069F600 *e = ev[i];
        if (e)
        {
            FUN_005d99a0_0069F600(s, e->a);
            s->SetSint32(e->b);
            s->SetVoid(e->c);
            FUN_005da0a0_0069F600(s, e->d);
        }
    }
    return !s->GetError();
}
#pragma code_seg()
