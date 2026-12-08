//@@block 00643580
#include <string.h>
#pragma intrinsic(memcmp)
extern void* cRZString_vtbl[];
void rz_free(void*);
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct StrBody {
    char* b; char* e; char* c;
    void range_init(const char* f, const char* l, const void* a);
};
struct RZStr { void* vt; StrBody s; int r; };
struct SpecMap { void* lookup(const RZStr& k); };
struct SpecInner { char pad[8]; SpecMap map; };
struct SpecOuter { char pad[4]; SpecInner* inner; };
struct cBridgeSpecializationParser {
    W_prmw<int> m0;
    const char* mStart;
    const char* mPos;
    const char* mEnd;
    W_prmw<int> m10;
    const char* mTokB;
    const char* mTokE;
    char pad1c[0x2c - 0x1c];
    SpecOuter* mOuter;
    void PushScope();
    int NextToken();
    unsigned ParseBridgeSpecialization(int, void*);
    long ParseBridge();
    unsigned char Parse(const char* data, int len);
};
#pragma code_seg(".text$00643580")
unsigned char cBridgeSpecializationParser::Parse(const char* data, int len)
{
    int ok;
    int *ps_r;
    unsigned t;
    {
        void *spec;
        {
            StrBody c_253;
            {
                RZStr name;
                const char* c_480 = *(const char* *)&data;
                const char* c_547 = mPos;
                mPos = c_480;
                const char* c_265 = mStart;
                const char* c_202 = c_265;
                mStart = c_480;
                {
                    const char* c_405 = mEnd;
                    const char* c_222 = c_405;
                }
                mEnd = c_480 + len;
                PushScope();
                const char* c_574 = mPos;
                if (c_574 < mEnd)
                {
                    do
                    {
                        if (ok == 0)
                        {
                            return false;
                        }
                        if ((4 == mTokE - mTokB) && (!(memcmp(mTokB, "stop", 4) != 0)))
                        {
                            return true;
                        }
                        {
                            t = NextToken();
                            {
                                len = (int)(mTokE - mTokB);
                                if (t != 0x102)
                                {
                                    return false;
                                }
                                if (0 == t)
                                {
                                    continue;
                                }
                                if (len == 7 && memcmp(mTokB, "section", len) == 0)
                                {
                                    if (0x102 != NextToken())
                                    {
                                        return false;
                                    }
                                    bool a;
                                    StrBody c_356 = name.s;
                                    char* *ps_b = &name.s.b;
                                    *ps_b = 0;
                                    name.s.e = 0;
                                    c_253 = name.s;
                                    StrBody c_292 = name.s;
                                    char* *ps_c = &name.s.c;
                                    *ps_c = 0;
                                    StrBody c_406 = name.s;
                                    const char* c_451 = mTokB;
                                    {
                                        const void* a_452 = (&a);
                                        name.s.range_init(c_451, mTokE, a_452);
                                    }
                                    SpecInner* c_14 = mOuter->inner;
                                    name.vt = cRZString_vtbl;
                                    {
                                        ps_r = &name.r;
                                        *ps_r = 0;
                                    }
                                    {
                                        SpecMap c_422 = c_14->map;
                                        SpecMap c_308 = c_422;
                                    }
                                    {
                                        spec = c_14->map.lookup(name);
                                        void* c_505 = cRZString_vtbl;
                                        name.vt = c_505;
                                        if (name.s.b != 0)
                                        {
                                            rz_free(name.s.b);
                                        }
                                        ok = ParseBridgeSpecialization(0, spec);
                                    }
                                }
                                else
                                {
                                    {
                                        const char* c_434 = *(const char* *)&mTokB;
                                        {
                                            const char* c_461 = c_434;
                                            if ((*(const char* *)&mTokE) - c_461 != 6)
                                            {
                                                return false;
                                            }
                                        }
                                        if (memcmp(c_434, "bridge", 6))
                                        {
                                            return false;
                                        }
                                    }
                                    ok = ParseBridge();
                                }
                            }
                        }
                    }
                    while (mPos < mEnd);
                }
            }
        }
    }
    return true;
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 00643580
// cleaner: volatile removed (automatic)
