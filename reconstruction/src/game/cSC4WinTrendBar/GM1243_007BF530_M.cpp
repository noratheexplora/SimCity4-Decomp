//@@block 007BF530
struct VV324 { virtual int s0(); virtual int s1(); virtual int s2(); };
void __cdecl G324free(void *p);
struct A324 { virtual void a0(); };
struct B324c { virtual void b0(); int pad[0x35]; ~B324c(); };
struct C324 { virtual void c0(); };
struct RP324 { VV324 *p; __forceinline ~RP324() { if (p) p->s2(); } };
struct BF324 { void *p; __forceinline ~BF324() { if (p) G324free(p); } };
struct S324d : A324, B324c, C324 {
    int pad2[4];
    RP324 f0, f4; BF324 f8;
    virtual void a0(); virtual void b0(); virtual void c0();
    ~S324d();
};
#pragma code_seg(".text$007BF530")
S324d::~S324d()
{
}
#pragma code_seg()




