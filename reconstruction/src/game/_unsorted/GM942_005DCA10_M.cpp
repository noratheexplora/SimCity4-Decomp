//@@block 005DCA10
struct G287_Sc { char pad[0x80]; G287_Sc(int h); ~G287_Sc(); char Open(int a, int b, int c); char Bind(int p, int n); void Done(); };
struct G287_Id { int a; int b; int c; };
struct G287_V {
 virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
 virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
 virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28();
 virtual char Call(G287_Id* id, int p, unsigned n); };
unsigned G287_len(int h);
int G287_get(unsigned n);
void G287_put(int p);
#pragma code_seg(".text$005DCA10")
bool G287_f(G287_V* v, int h, int extra)
{
    bool ok = false;
    unsigned n = G287_len(h);
    if (n < 5000000) {
        G287_Sc sc(h);
        if (sc.Open(1, 2, 1)) {
            int p = G287_get(n);
            if (sc.Bind(p, n)) {
                G287_Id id;
                id.a = 0x8a2482b9;
                id.b = 0x4a2482bb;
                id.c = extra;
                if (v->Call(&id, p, n)) ok = true;
            }
            G287_put(p);
            sc.Done();
        }
    }
    return ok;
}
#pragma code_seg()




