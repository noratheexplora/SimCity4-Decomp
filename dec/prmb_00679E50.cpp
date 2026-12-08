//@@block 00679E50
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct G200E_00679E50 { W_prmw<long> k; char *b; char *e; int pad[4]; };
struct G200V_00679E50 { G200E_00679E50 *b, *e; };
extern char *DAT_00b479c0;
extern char *DAT_00b479c4;
char *__cdecl G200F_0044A4B0(char *f, char *l, int junk, char *c);
int __cdecl G200Is_009EF56A(int c);
#pragma code_seg(".text$00679E50")
bool __cdecl G200_00679E50(G200V_00679E50 *v0)
{
    G200V_00679E50 *v;
    G200V_00679E50 *c_51;
    {
        char *s;
        char *c_34;
        G200V_00679E50 * c_206 = v0;
        c_51 = c_206;
        {
            char *cp = (char *)&v0;
            char *c_2;
            v = *(G200V_00679E50 * volatile *)&v0;
            G200V_00679E50 * c_294 = v0;
            unsigned i = 1;
            if (i < (unsigned)(v->e - v->b))
            {
                int off = 0x14;
                do
                {
                    G200E_00679E50 *el = (G200E_00679E50 *)((char *)v->b + off);
                    char * c_170;
                    c_170 = el->b;
                    c_34 = *(char * volatile*)&el->b;
                    i++, off += 0x14;
                    char * c_349 = c_34;
                    if ((unsigned)(el->e - c_349) >= 2 && (DAT_00b479c4 - DAT_00b479c0) != 0)
                    {
                        char * c_236;
                        c_236 = s;
                        s = (el->b);
                        char * c_12 = cp;
                        {
                            char * c_80 = s;
                            *cp = *c_80;
                            {
                                char * c_140 = cp;
                                char * c_335 = cp;
                                c_2 = G200F_0044A4B0(DAT_00b479c0, DAT_00b479c4, (*(int *)c_335), c_140);
                            }
                            if (c_2 != DAT_00b479c4)
                            {
                                if (c_2 - DAT_00b479c0 != -1 && G200Is_009EF56A(c_80[1]) != 0)
                                {
                                    return true;
                                }
                            }
                        }
                    }
                }
                while (i < (unsigned)(v->e - v->b));
            }
        }
    }
    return false;
}
#pragma code_seg()
