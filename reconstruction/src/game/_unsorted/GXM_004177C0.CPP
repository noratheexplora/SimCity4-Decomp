// d26 draft batch: game-date helpers 0x417600-0x417AD0
typedef unsigned int uint32_t;
struct d26Tm_004177C0 { int a; int b; };
d26Tm_004177C0 *__cdecl d26Tm_9130BE(int a, int b, uint32_t year);   // 0x9130BE
d26Tm_004177C0 *__cdecl d26Tm_912C42(void *buf, int n);              // 0x912C42
void __cdecl d26Tm_9131FA(uint32_t days, int z);            // 0x9131FA
uint32_t __cdecl d26Tm_9128A3();                            // 0x9128A3
extern int g_d26_B6289C, g_d26_B18BA8, g_d26_B18BAC;
struct d26Sx_004177C0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int Create(uint32_t clsid, uint32_t iid, void *out); };
d26Sx_004177C0 *__cdecl d26GetSrv_8793EC();   // 0x8793EC
void __cdecl d26Rel_4177F0();        // 0x4177F0
void __cdecl d26Parse_4178F0(const char *s, int n);   // 0x4178F0
void __cdecl d26Parse_417A70(void *p);                // 0x417A70
uint32_t *__cdecl d26Date_417600(uint32_t *out, uint32_t year);   // 0x417600
uint32_t *__cdecl d26Date_4176E0(uint32_t *out, uint32_t year);   // 0x4176E0
struct d26Date_004177C0 { uint32_t t; int Test_417730(); int Off_417840(); int Hour_417870(); int Min_4178B0(); };
struct d26Hld_004177C0 { void *p; d26Hld_004177C0 *Ctor_4177C0(); };

#pragma code_seg()

#pragma code_seg()

#pragma code_seg()

#pragma code_seg(".text$004177C0")
d26Hld_004177C0 *d26Hld_004177C0::Ctor_4177C0()
{
    p = 0;
    d26Sx_004177C0 *s = d26GetSrv_8793EC();
    if (s != 0)
        s->Create(0xa417445e, 0x5a4, this);
    return this;
}
#pragma code_seg()

#pragma code_seg()

#pragma code_seg()

#pragma code_seg()

#pragma code_seg()
