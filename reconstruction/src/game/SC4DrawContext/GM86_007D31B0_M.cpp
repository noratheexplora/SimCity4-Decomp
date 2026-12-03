struct I86_007D31B0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void V32(int a, int b, int c); };
struct C86_007D31B0 { char pad[0x30]; I86_007D31B0 *p; char pad2[0x1f8-0x34]; char flag; void M(const int *v); };
#pragma code_seg(".text$007D31B0")
void C86_007D31B0::M(const int *v)
{
    p->V32(v[0], v[1], v[2]);
    flag = 1;
}
#pragma code_seg()
