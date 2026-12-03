struct G80T_00605660 { virtual void t0(); virtual void t1(); virtual void t2(); virtual void t3(); virtual void t4(); virtual void t5(); virtual void t6(); virtual void t7(); virtual void t8(); virtual void t9();
  virtual void Add(unsigned id, int a, int b, int c); };
struct G80C_00605660 { virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4(); virtual void c5();
  virtual G80T_00605660 *Get(); };
struct G80O_00605660 { virtual void o0(); virtual void o1(); virtual void o2(); virtual void o3(); virtual void o4(); virtual void o5(); virtual void o6(); virtual void o7(); virtual void o8(); virtual void o9(); virtual void o10(); virtual void o11(); virtual void o12(); virtual void o13(); virtual void o14(); virtual void o15(); virtual void o16(); virtual void o17(); virtual void o18(); virtual void o19(); virtual void o20(); virtual void o21(); virtual void o22(); virtual void o23(); virtual void o24(); virtual void o25(); virtual void o26(); virtual void o27(); virtual void o28(); virtual void o29(); virtual void o30(); virtual void o31(); virtual void o32(); virtual void o33(); virtual void o34(); virtual void o35(); virtual void o36(); virtual void o37(); virtual void o38(); virtual void o39(); virtual void o40(); virtual void o41(); virtual void o42(); virtual void o43(); virtual void o44(); virtual void o45(); virtual void o46(); virtual void o47();
  virtual G80C_00605660 *Mgr(); };
bool __cdecl G80GetP_005FD480(G80T_00605660 *t, unsigned id, int *out);
void __cdecl G80SetP_005FE3C0(G80T_00605660 *t, unsigned id, int v);
#pragma code_seg(".text$00605660")
int __cdecl G80Count_00605660(G80O_00605660 *o)
{
    int cnt = 0;
    G80T_00605660 *t = o->Mgr()->Get();
    if (t) {
        if (!G80GetP_005FD480(t, 0xaa24ae57, &cnt))
            t->Add(0xaa24ae57, 0, 1, 0);
        G80SetP_005FE3C0(t, 0xaa24ae57, cnt + 1);
    }
    return cnt;
}
#pragma code_seg()
