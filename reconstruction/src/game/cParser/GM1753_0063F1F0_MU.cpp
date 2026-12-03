//@@block 0063F1F0
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1 V1
#pragma intrinsic(memcmp)
extern "C" int __cdecl memcmp(const void*, const void*, unsigned int);
void __cdecl FUN_0090cf63_0063F1F0(void*);
struct SStr_0063F1F0 { char* b; char* e; char* c; __forceinline ~SStr_0063F1F0() { if (b) FUN_0090cf63_0063F1F0(b); } };
struct cRZString : SStr_0063F1F0 { int x; V1 cRZString(const char*); __forceinline ~cRZString() {} };
struct cRZStringX_0063F1F0 : cRZString { cRZStringX_0063F1F0(const char*); ~cRZStringX_0063F1F0(); };
struct SRaw_0063F1F0 { int size() const { return e - b; }  char* b; char* e; char* c; };
bool __cdecl FUN_00418a40_0063F1F0(SRaw_0063F1F0*, const char*);
int __cdecl FUN_00a04487_0063F1F0(const char*, const char*);
extern const char* PTR_DAT_00aa845c_0063F1F0[13];
struct cParser_0063F1F0 {
  virtual void Error(const cRZString& s);
  char p0[0xc];
  uint m10;
  SRaw_0063F1F0 tok;
  char p1[8];
  char m28;
  char p2[3];
  char m2c[4];
  int ent[4];
  char b40, b41, b42;
  uint FUN_0063ddf0_0063F1F0();
  bool FUN_0063e9d0_0063F1F0(int* p);
  bool ParseRule();
};
#pragma code_seg(".text$0063F1F0")
bool cParser_0063F1F0::ParseRule()
{
    int *cur;
    int n = 0;
    if (FUN_0063ddf0_0063F1F0() != 0x102 || FUN_0063ddf0_0063F1F0() != 0x2d)
    {
        return false;
    }
    if (tok.size() != 1)
    {
        Error(cRZString("Bad map tag"));
        return false;
    }
    {
        m28 = *tok.b;
        uint t = FUN_0063ddf0_0063F1F0();
        if (t != 0)
        {
            cur = &ent[1];
            do
            {
                if (t == 0x102)
                {
                    {
                        int sz = tok.e - tok.b;
                        if (sz == 5 && memcmp(tok.b, "check", 5) == 0)
                        {
                            b41 = 0;
                        }
                        else
                        {
                            if (FUN_00418a40_0063F1F0(&tok, "multiok"))
                            {
                                b40 = 1;
                            }
                            else
                            {
                                if (FUN_00418a40_0063F1F0(&tok, "optional"))
                                {
                                    b42 = 1;
                                    b41 = 0;
                                }
                                else
                                {
                                    if (n >= 2)
                                    {
                                        Error(cRZStringX_0063F1F0("Too many network checks in one rule"));
                                        return false;
                                    }
                                    int i;
                                    for (i = 0; i < 13; i++)
                                    {
                                        const char* a_36 = PTR_DAT_00aa845c_0063F1F0[i];
                                        char* c_124 = tok.b;
                                        if (FUN_00a04487_0063F1F0(c_124, a_36) == 0)
                                        {
                                            break;
                                        }
                                    }
                                    if (i >= 13)
                                    {
                                        Error(cRZString("Expected network name"));
                                        return false;
                                    }
                                    m2c[n] = (char)i;
                                    if (FUN_0063ddf0_0063F1F0() != 0x3a)
                                    {
                                        return false;
                                    }
                                    if (!FUN_0063e9d0_0063F1F0(cur - 1))
                                    {
                                        return false;
                                    }
                                    *cur = -1;
                                    t = FUN_0063ddf0_0063F1F0();
                                    uint c_95 = t;
                                    if (c_95 != 0x2c)
                                    {
                                        m10 = t;
                                    }
                                    else
                                    {
                                        if (!FUN_0063e9d0_0063F1F0(cur))
                                        {
                                            return false;
                                        }
                                    }
                                    n++;
                                    cur += 2;
                                }
                            }
                        }
                    }
                }
                else
                {
                    return false;
                }
                t = FUN_0063ddf0_0063F1F0();
            }
            while (t != 0);
        }
    }
    return true;
}
#pragma code_seg()


