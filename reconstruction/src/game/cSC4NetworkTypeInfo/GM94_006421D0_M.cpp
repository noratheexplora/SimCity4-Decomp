struct G94O_006421D0 { virtual ~G94O_006421D0(); };
struct G94S_006421D0 { int a, b; void F641EB0(int a, int b); };
struct G94T_006421D0 { void F63D760(); };
struct G94C_006421D0 {
    char p[0x24]; G94O_006421D0 **b; G94O_006421D0 **e; char p1[4]; G94S_006421D0 s; char p2[4]; G94T_006421D0 t;
    void Clear();
};
#pragma code_seg(".text$006421D0")
void G94C_006421D0::Clear()
{
    while (b != e) {
        delete e[-1];
        e--;
    }
    s.F641EB0(s.a, s.b);
    t.F63D760();
}
#pragma code_seg()
