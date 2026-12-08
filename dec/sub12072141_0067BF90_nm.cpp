//@@block 0067BF90
struct V2_13 { float x, y; };
struct E13 { char d[20]; };
struct VS13 { E13* b; E13* e; E13* c; unsigned Dtor(); int _pad_prm[1]; };
struct Err13 { char d[24]; };
extern "C" void __cdecl Split13(VS13* out, void* s);
extern "C" void* __cdecl ParseErr13(Err13* e, const char* msg);
extern "C" void __stdcall Throw13(void* obj, void* ti);
extern "C" float __cdecl ParseFloat13(E13* s);
extern char DAT_00b024f4[];
extern int DAT_00b479b0;
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$0067BF90")
V2_13* ParseVector2(V2_13* out, void* s)
{
    E13 *e;
    E13 *c_138;
    Err13 c_263;
    {
        Err13 err;
        E13 *c_169;
        VS13 a;
        a.b = 0;
        a.e = 0;
        *(&a.c) = 0;
        {
            VS13 c_307 = a;
            VS13* a_198 = &a;
            Split13(a_198, s);
        }
        c_138 = a.e;
        e = (*(E13* *)&a.e);
        c_169 = *(E13* *)&a.b;
        {
            E13* b = c_169;
            {
                unsigned n = e - b;
                if (2 < n)
                {
                    {
                        {
                            ParseErr13(&err, "Too many components for a Vector2");
                            c_263 = err;
                            Err13 c_449 = c_263;
                            {
                                Err13 c_3;
                                c_3 = err;
                            }
                            Throw13(&err, DAT_00b024f4);
                        }
                    }
                }
                {
                    float t[3];
                    t[0] = DAT_00b479b0;
                    t[1] = DAT_00b479b0;
                    t[2] = DAT_00b479b0;
                    if (b != e)
                    {
                        t[1] = ParseFloat13(b);
                    }
                    if (n > 1)
                    {
                        t[2] = ParseFloat13(b + 1);
                    }
                    *W_addr(out->x) = t[1];
                    *(int*)&out->y = *(int*)&t[2];
                }
            }
        }
        a.Dtor();
    }
    return out;
}
#pragma code_seg()


// submitted: devol-tool; model none (volatile removed by script)
// improves: 0067BF90
// cleaner: volatile removed (automatic)
