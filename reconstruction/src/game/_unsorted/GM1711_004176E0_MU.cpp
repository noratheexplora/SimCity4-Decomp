// d26 draft batch: game-date helpers 0x417600-0x417AD0
typedef unsigned int uint32_t;
struct d26Tm_004176E0 { int a; int b; int c; int d; d26Tm_004176E0 *Ctor_9130BE(int a, unsigned char b, uint32_t year); d26Tm_004176E0 *Fn_912C42(void *buf, int n); };
d26Tm_004176E0 *__stdcall d26Tm_9130BE_004176E0(int a, unsigned char b, uint32_t year);   // 0x9130BE
d26Tm_004176E0 *__cdecl d26Tm_912C42_004176E0(void *buf, int n);              // 0x912C42
void __cdecl d26Tm_9131FA_004176E0(uint32_t days, int z);            // 0x9131FA
uint32_t __cdecl d26Tm_9128A3_004176E0();                            // 0x9128A3
extern int g_d26_B6289C, g_d26_B18BA8, g_d26_B18BAC_004176E0;
struct d26Sx_004176E0 { virtual void s0_004176E0(); virtual void s1(); virtual void s2(); virtual void s3_004176E0(); virtual void s4_004176E0();
    virtual int Create(uint32_t clsid, uint32_t iid, void *out); };
d26Sx_004176E0 *__cdecl d26GetSrv_8793EC_004176E0();   // 0x8793EC
void __cdecl d26Rel_4177F0_004176E0();        // 0x4177F0
void __cdecl d26Parse_4178F0_004176E0(const char *s, int n);   // 0x4178F0
void __cdecl d26Parse_417A70_004176E0(void *p);                // 0x417A70
uint32_t *__cdecl d26Date_417600_004176E0(uint32_t *out, uint32_t year);   // 0x417600
uint32_t *__cdecl d26Date_4176E0_004176E0(uint32_t *out, uint32_t year);   // 0x4176E0
struct d26Date_004176E0 { uint32_t t; int Test_417730_004176E0(); int Off_417840_004176E0(); int Hour_417870_004176E0(); int Min_4178B0_004176E0(); };
struct d26Hld_004176E0 { void *p; d26Hld_004176E0 *Ctor_4177C0_004176E0(); };

#pragma code_seg(".text$004176E0")
uint32_t *d26Date_4176E0_004176E0(uint32_t *out, uint32_t year)
{
    d26Tm_004176E0 t;
    t.Ctor_9130BE(10, 0x1f, year);
    *out = (t.Fn_912C42(&t.c, 7)->b - g_d26_B6289C) * 0x15180 + 0xe10 + g_d26_B18BA8;
    return out;
}
#pragma code_seg()
