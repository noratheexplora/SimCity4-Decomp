struct G187S_0080FA00 { virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4(); virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9(); virtual void m10(); virtual void m11(); virtual void m12(); virtual void m13(); virtual bool M14(void* p, int n); };
struct G187Z_0080FA00 {
    char pad[0x120];
    G187S_0080FA00* s; char pad2[0x1e8 - 0x124];
    int f;
    int Fn();
};
#pragma code_seg(".text$0080FA00")
int G187Z_0080FA00::Fn()
{
    int tmp;
    if (s->M14(&tmp, 4) && s->M14(&f, 4)) return 1;
    return 0;
}
#pragma code_seg()
