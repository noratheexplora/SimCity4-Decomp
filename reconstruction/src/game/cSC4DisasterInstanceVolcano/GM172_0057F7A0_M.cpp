struct G172O_0057F7A0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void M34(void* who, int a, int b, int c, int d, int e); };
struct G172C_0057F7A0 { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); virtual void b11(); virtual void b12(); virtual void b13(); virtual void b14(); virtual void b15(); virtual void b16(); virtual void b17(); virtual void b18(); virtual void b19(); virtual void b20(); virtual void b21(); virtual void b22(); virtual void b23(); virtual void b24(); virtual void b25(); virtual void b26(); virtual void b27(); virtual void b28(); virtual void b29(); virtual void b30(); virtual void b31(); virtual void b32(); virtual void b33(); virtual void b34(); virtual void b35(); virtual void b36(); virtual void b37(); virtual void b38(); virtual void b39(); virtual void b40(); virtual void b41(); virtual void b42(); virtual void b43(); virtual void b44(); virtual void b45(); virtual void b46(); virtual void b47(); virtual void b48(); virtual void b49(); virtual void b50(); virtual void b51(); virtual void b52(); virtual void b53(); virtual void b54(); virtual void b55(); virtual void b56(); virtual void b57(); virtual void b58(); virtual void b59(); virtual void b60(); virtual void b61(); virtual void b62(); virtual void b63(); virtual void b64(); virtual void b65(); virtual void b66(); virtual void b67(); virtual void b68(); virtual void b69(); virtual void b70(); virtual void b71(); virtual G172O_0057F7A0* L120(); virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4(); virtual void c5(); virtual void c6(); virtual void c7(); virtual void c8(); virtual void c9(); virtual void c10(); virtual void c11(); virtual void c12(); virtual void c13(); virtual void c14(); virtual void c15(); virtual void c16(); virtual void c17(); virtual void c18(); virtual void c19(); virtual void c20(); virtual void c21(); virtual void L17c(float x, float y, int* a, int* b); };
extern G172C_0057F7A0* DAT_00b43cec;
struct G172H_0057F7A0 {
    char p[0xc]; int x; int y;
    bool SetLocation(const int* pt);
};
#pragma code_seg(".text$0057F7A0")
bool G172H_0057F7A0::SetLocation(const int* pt)
{
    int a = pt[0];
    x = a;
    y = pt[1];
    G172C_0057F7A0* c = DAT_00b43cec;
    int l1 = 0, l2 = 0;
    c->L17c((float)pt[0], (float)pt[1], &l1, &l2);
    c->L120()->M34((char*)this - 4, l1, l2, 0, 0, 0);
    return true;
}
#pragma code_seg()
