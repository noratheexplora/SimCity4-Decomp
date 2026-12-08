//@@block 00754F10
#define D1(x) virtual void x();
#define D4(p) D1(p##0) D1(p##1) D1(p##2) D1(p##3)
#define D16(p) D4(p##a) D4(p##b) D4(p##c) D4(p##d)
#define D32(p) D16(p##x) D16(p##y)
struct V { float f[8]; };
struct Dv { D32(s) D32(t) D4(u) D1(w0) D1(w1) virtual bool Chk(int col, int row); };
struct O2 {
    void Begin_007d2970(int a, unsigned char b, void *buf);
    void Set_007d2980(int a, void *p);
    bool Draw_007d29c0(int a, int b, int c);
};
extern int idxA[], idxB[];
inline const int &mx(const int &a, const int &b) { return a < b ? b : a; }
inline const int &mn(const int &a, const int &b) { return a < b ? a : b; }
inline const float &mxf(const float &a, const float &b) { return a < b ? b : a; }
__forceinline void get(V &out, V *t1, char i)
{
    out = t1[i];
    out.f[1] = mxf(out.f[1], (*(V **)0xb4c75c)[i].f[1]);
}
struct T { char pad0[0x20]; Dv *dev; char pad1[0x98]; unsigned lo; unsigned hi; void Draw(int *r, O2 *o); };
#pragma code_seg(".text$00754F10")
void T::Draw(int *r, O2 *o)
{
    int w1;
    bool ok;
    w1 = (*(int *)0xb4c74c) + 1;
    V v[4];
    (*(O2 * *)&o)->Begin_007d2970(0xb, 4, v);
    int * c_45 = *(int * *)&r;
    int a = mx(0, c_45[1]);
    const int a_261 = *(int *)0xb4c750;
    int b = mn(r[3], a_261);
    int row = mx(a, lo);
    b = mn(hi, b);
    int end;
    end = b - 1;
    for (; row < end; row++)
    {
        char *tb = *(char **)0xb4c6bc;
        char * c_614 = *(char * *)&tb;
        if ((*(char **)0xb4c6c0)[row] || (*(char **)0xb4c6c0)[row + 1] || c_614[row] != 0 || c_614[row + 1])
        {
            const int a_195 = (*(int **)0xb4c6d8)[row];
            int *c_359 = r;
            int col = mx(c_359[0], a_195);
            const int a_133 = (*(int **)0xb4c6d4)[row];
            int xhi = mn(a_133, c_359[2]);
            while (col < xhi)
            {
                int base = *(int *)0xb4c74c * row;
                {
                    V *t1 = *(V **)0xb4c758;
                    int a_377 = base + col;
                    get(v[0], t1, a_377);
                    get(v[2], t1, (base + col + (*(int *)0xb4c74c)));
                    int a_547 = base + col + w1;
                    get(v[3], t1, a_547);
                    get(v[1], t1, base + col + 1);
                }
                ok = dev->Chk(col, row);
                o->Set_007d2980(6, ok ? (void *)idxA : (void *)idxB);
                o->Draw_007d29c0(0, 0, 6);
                ++col;
            }
        }
    }
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 00754F10
// cleaner: volatile removed (automatic)
