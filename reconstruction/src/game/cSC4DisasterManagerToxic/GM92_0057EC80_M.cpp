struct G92A_0057EC80 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void V18(unsigned, unsigned, int);  };
struct G92B_0057EC80 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void V14(void *, unsigned);  };
extern G92A_0057EC80 *DAT_00b43cb0;
extern G92B_0057EC80 *DAT_00b43ccc;
struct G92X_0057EC80 { bool Base_00577460(); bool Init(); };
#pragma code_seg(".text$0057EC80")
bool G92X_0057EC80::Init()
{
    bool r = Base_00577460();
    DAT_00b43cb0->V18(0xbfb41ba, 0xa9e904, 0);
    char *p = (char *)this - 8;
    DAT_00b43ccc->V14(p ? (char *)this + 4 : 0, 0xbfb41ba);
    return r;
}
#pragma code_seg()
