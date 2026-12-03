//@@block 0064BC80
#include <vector>
template <class T> struct W_prmw_0064BC80 { T v; W_prmw_0064BC80() {} W_prmw_0064BC80(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_0064BC80 &operator=(T x) { v = x; return *this; } };
struct A64_0064BC80 { virtual void s0_0064BC80(); virtual void s1(); virtual void s2(); virtual void s3_0064BC80(); virtual void s4_0064BC80(); virtual void s5_0064BC80(); virtual void s6_0064BC80(int); };
struct B64_0064BC80 { virtual void b0_0064BC80(); };
struct Rel64_0064BC80 { virtual void s0_0064BC80(); virtual void s1(); virtual void Release(); };
struct Snd64_0064BC80 { virtual void s0_0064BC80(); virtual void s1(); virtual void Release(); virtual void s3_0064BC80(); virtual void Stop(int); virtual bool IsPlaying(); };
struct Msg64_0064BC80 { virtual void s0_0064BC80(); virtual void s1(); virtual void s2(); virtual void s3_0064BC80(); virtual void s4_0064BC80(); virtual void s5_0064BC80();
    virtual void Unsub(B64_0064BC80 *who, unsigned int id); };
extern char DAT_00b43ccc_0064BC80;
#define g64_msg (*(Msg64_0064BC80 **)&DAT_00b43ccc_0064BC80)
struct Vtx64_0064BC80 { float x, y, z; unsigned int c; float u, v; };
struct Occ64_0064BC80 {
    virtual bool Shutdown();
    char pad4[0xb4 - 4];
    Rel64_0064BC80 *fb4;
    char padb8[0xc8 - 0xb8];
    W_prmw_0064BC80<bool> fc8;
    char padc9[0xe0 - 0xc9];
    std::vector<Vtx64_0064BC80> verts;
    std::vector<Vtx64_0064BC80> verts2[2];
    char pad104[5];
    bool f109;
    char pad10a[2];
    Snd64_0064BC80 *f10c;
    bool FUN_005e8980();
};
struct Pole64_0064BC80 : A64_0064BC80, B64_0064BC80, Occ64_0064BC80 {
    bool Shutdown();
};
#pragma code_seg(".text$0064BC80")
bool Pole64_0064BC80::Shutdown()
{
    s6_0064BC80(1);
    fc8 = false;
    if (fb4)
    {
        Rel64_0064BC80 *t = fb4;
        fb4 = 0;
        t->Release();
    }
    verts.clear();
    for (int i = 0; i < 2; i++)
    {
        verts2[i].clear();
    }
    if (f109 && g64_msg)
    {
        g64_msg->Unsub(this, 0x99ef1142);
        f109 = false;
    }
    if (f10c && f10c->IsPlaying())
    {
        f10c->Stop(1);
    }
    if (f10c)
    {
        Snd64_0064BC80 *t = f10c;
        f10c = 0;
        t->Release();
    }
    Occ64_0064BC80::FUN_005e8980();
    return true;
}
#pragma code_seg()
