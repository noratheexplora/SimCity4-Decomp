// NM 008727D0 mssInitFilter: orig 117 B; derive params from fixed-point struct, allocate 16-aligned buffer
// NM 00873B80 mssStartStream: orig 125 B; build 4 buffer offsets, forward 11 args to 0x867ee0
extern void *__cdecl F868a60(unsigned);
extern void __cdecl F8688b0(void *, unsigned);
extern void __cdecl F872770(void *);
extern int __cdecl F873c80(int, int);
extern float g_AC2774;
struct Flt { char p[0x19]; void *buf; void *raw; int z; int cnt; float a; float b; };
#pragma code_seg(".text$008727D0")
void __cdecl mssInitFilter(Flt *f, const int *p)
{
    int z;
    f->z = 0;
    {
        int x = p[0] >> 1;
        int y = p[1] >> 8;
        {
            z = p[2] >> 8;
            Flt * c_670 = *(Flt * volatile*)&f;
            F872770(c_670);
            f->a = (float)x * g_AC2774;
            {
                float *ps_b;
                ps_b = &f->b;
                *ps_b = -f->a;
            }
            f->cnt = F873c80(y, z);
        }
    }
    {
        unsigned n = f->cnt * 4;
        {
            void * c_469;
            {
                unsigned a_447 = n + 0x10;
                f->raw = F868a60(a_447);
            }
            void * c_613 = f->buf;
            void * c_456 = c_613;
            c_469 = f->raw;
            f->buf = (void *)((((unsigned)c_469 + 0xf) >> 4) << 4);
        }
        {
            void * a_605 = f->buf;
            F8688b0(a_605, n);
        }
    }
}


extern void __cdecl F867ee0(int, int, int, int, int, int, int, int *, int, int *, int);
struct Str { char p0[3]; signed char n; char p1[0x58]; int o[4]; int c; int d; int e; char p2[0x14]; int g; int h; int i; int j; int k; int l; };
#pragma code_seg()
