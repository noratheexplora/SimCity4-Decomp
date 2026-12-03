struct T86_005F9390 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual int V4(int a, int b, int c); };
struct Ref86_005F9390 { T86_005F9390 *p; void Rel(); };
struct Q86_005F9390 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void V5(unsigned a, unsigned b, Ref86_005F9390 *o); };
Q86_005F9390 *F86_008793EC();
int F86_005F9390(int a, int b, int c);
#pragma code_seg(".text$005F9390")
int F86_005F9390(int a, int b, int c)
{
    Ref86_005F9390 r;
    r.p = 0;
    Q86_005F9390 *q = F86_008793EC();
    if (q)
        q->V5(0x5a356e15, 0xfa3562fa, &r);
    if (r.p) {
        int v = r.p->V4(a, b, c);
        r.Rel();
        return v;
    }
    r.Rel();
    return 0;
}
#pragma code_seg()
