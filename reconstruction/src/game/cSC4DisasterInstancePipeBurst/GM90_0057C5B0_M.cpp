struct G90E_0057C5B0 { virtual void v0(); virtual void v1(); virtual void Release(); virtual void v3(); virtual void Stop(int v); };
struct G90P_0057C5B0 { char pad[0xc]; int a, b; int c; int d; G90E_0057C5B0 *eff; };
struct G90G_0057C5B0 { int Rnd(int a, int b); };
extern int DAT_00b0a1d8;
extern int DAT_00b0a1dc;
extern char DAT_00b22b60[];
struct G90M_0057C5B0 { char pad[0x24]; int mode;
  void Make(const char *n, G90P_0057C5B0 *p, int m, G90E_0057C5B0 **out);
  void Post(unsigned id, int a, int b, int c);
  void Create(G90P_0057C5B0 *p); };
#pragma code_seg(".text$0057C5B0")
void G90M_0057C5B0::Create(G90P_0057C5B0 *p)
{
    G90E_0057C5B0 **e = &p->eff;
    if (*e) { (*e)->Stop(1); (*e)->Release(); *e = 0; }
    if (mode == 1) Make("burst_pipe_aboveground", p, mode, e);
    else if (mode == 3) Make("burst_pipe_underground", p, 1, e);
    p->c = 0;
    p->d = ((G90G_0057C5B0 *)DAT_00b22b60)->Rnd(DAT_00b0a1d8, DAT_00b0a1dc);
    Post(0xea1f0dcd, p->a, p->b, 0);
}
#pragma code_seg()
