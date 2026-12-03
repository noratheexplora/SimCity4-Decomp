struct G130O_0082FBE0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual int Q(int a, int b, int c); };
struct G130D_0082FBE0 {
    char pad[0x28];
    G130O_0082FBE0 *o;
    void L1_0082F9C0(int a, int b);
    void L2_0082E8A0(int a, int b);
    void Draw_0082FBE0(int a, int b);
};
#pragma code_seg(".text$0082FBE0")
void G130D_0082FBE0::Draw_0082FBE0(int a, int b)
{
    switch (o->Q(1, a, b)) {
    case 0: return;
    case 1: L1_0082F9C0(a, b); break;
    case 2: L2_0082E8A0(a, b); break;
    }
}
#pragma code_seg()
