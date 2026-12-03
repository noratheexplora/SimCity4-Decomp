struct G92S_005F9480 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual int Create(unsigned, unsigned, void *);  };
struct G92T_005F9480 { virtual void d0(); virtual void d1(); virtual void d2(); virtual bool V0c(int, int, int, int, int);  };
G92S_005F9480 *__cdecl G92G_005F9480();
struct G92H_005F9480 { G92T_005F9480 *p; ~G92H_005F9480(); };
#pragma code_seg(".text$005F9480")
bool __cdecl G92M_005F9480(int a, int b, int c, int d, int e)
{
    G92H_005F9480 h;
    h.p = 0;
    G92S_005F9480 *s = G92G_005F9480();
    if (s) s->Create(0x5a356e15, 0xfa3562fa, &h.p);
    if (h.p)
        return h.p->V0c(a, b, c, d, e);
    return false;
}
#pragma code_seg()
