// d26 draft batch: game-date helpers 0x417600-0x417AD0
typedef unsigned int uint32_t;
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct d26Tm { W_prmw<int> a; W_prmw<int> b; };
d26Tm *__cdecl d26Tm_9130BE(int a, int b, uint32_t year);   // 0x9130BE
d26Tm *__cdecl d26Tm_912C42(void *buf, int n);              // 0x912C42
void __cdecl d26Tm_9131FA(uint32_t days, int z);            // 0x9131FA
uint32_t __stdcall d26Tm_9128A3();                            // 0x9128A3
extern int g_d26_B6289C, g_d26_B18BA8, g_d26_B18BAC;
struct d26Sx { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int Create(uint32_t clsid, uint32_t iid, void *out); };
d26Sx *__stdcall d26GetSrv_8793EC();   // 0x8793EC
void __cdecl d26Rel_4177F0();        // 0x4177F0
void __cdecl d26Parse_4178F0(const char *s, int n);   // 0x4178F0
void __cdecl d26Parse_417A70(void *p);                // 0x417A70
uint32_t *__cdecl d26Date_417600(uint32_t *out, uint32_t year);   // 0x417600
uint32_t *__cdecl d26Date_4176E0(uint32_t *out, uint32_t year);   // 0x4176E0
struct d26Date { uint32_t t; long Test_417730(); long Off_417840(); unsigned Hour_417870(); int Min_4178B0(); };
struct d26Hld { void *p; d26Hld *Ctor_4177C0(); };

#pragma code_seg(".text$00417730")
long d26Date::Test_417730()
{
    uint32_t a_140;
    uint32_t y;
    uint32_t c_226;
    {
        uint32_t c_24;
        uint32_t a[1], b[1];
        if (0 == g_d26_B18BAC)
        {
            return 0;
        }
        {
            uint32_t c_195 = t;
            a_140 = ((c_195 / 0x15180));
            d26Tm_9131FA(a_140, 0);
        }
        {
            uint32_t c_139 = y;
            y = d26Tm_9128A3();
            {
                uint32_t c_301 = y;
                uint32_t c_240 = c_301;
                {
                    uint32_t *p = d26Date_417600(a, c_240);
                    c_226 = t;
                    if (c_226 >= *p)
                    {
                        c_24 = c_240;
                        p = d26Date_4176E0(b, c_24);
                        void * volatile c_360 = p;
                        if (t < *p)
                        {
                            return 1;
                        }
                    }
                }
            }
        }
    }
    return 0;
}
#pragma code_seg()
