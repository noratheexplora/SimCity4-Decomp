struct G145M_0057ED10 { void Init(); };
struct G145C_0057ED10 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void SetV(void *p, int v); };
struct G145S2_0057ED10 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void Do(void *p); };
struct G145B_0057ED10 { virtual void d0(); virtual void AddRef(); char pad[4]; G145S2_0057ED10 sub; };
struct G145A_0057ED10 { virtual void d0(); virtual void AddRef(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual G145S2_0057ED10 *Find(unsigned id); virtual void Do(void *p); };
struct G145Sys_0057ED10 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48(); virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64(); virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual G145A_0057ED10 *Make(); };
extern G145Sys_0057ED10 *DAT_00b43cec;
G145C_0057ED10 *G145Get_0057ED10();
struct G145X_0057ED10 {
    int vptr; int p4; int p8; int pc; bool flag; char pad[3];
    G145A_0057ED10 *a; G145B_0057ED10 *b; int p1c;
    G145M_0057ED10 mem;
    bool Init();
};
#pragma code_seg(".text$0057ED10")
bool G145X_0057ED10::Init()
{
    if (!flag) {
        flag = true;
        mem.Init();
        a = DAT_00b43cec->Make();
        a->AddRef();
        G145S2_0057ED10 *f = a->Find(0xebfb0404);
        if (f) {
            b = (G145B_0057ED10 *)((char *)f - 8);
            b->AddRef();
        }
        b->sub.Do(&p8);
        G145C_0057ED10 *c = G145Get_0057ED10();
        if (c) c->SetV(&pc, 0xff);
        a->Do(&p8);
    }
    return true;
}
#pragma code_seg()
