#define D4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
struct G119_Q_004C8710 { D4(a) D4(b) D4(c) D4(d) D4(e) D4(f) D4(g) D4(h) virtual void z0();
  virtual int M84(int a, int *b, int *c); };
extern G119_Q_004C8710 *DAT_00b43da0;
bool __cdecl G119_004C6BF0(int a, int b, int c);
#pragma code_seg(".text$004C8710")
bool __cdecl F004C8710(int a, int b, char flag, int d)
{
    if (flag) {
        int loc;
        *(int *)&flag = 0;
        loc = 0;
        DAT_00b43da0->M84(d, (int *)&flag, &loc);
        return G119_004C6BF0(a, b, *(int *)&flag);
    }
    return true;
}
#pragma code_seg()
