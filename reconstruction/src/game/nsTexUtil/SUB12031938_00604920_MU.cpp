//@@block 00604920
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Fmt1_00604920 { int a, b; Fmt1_00604920(int x, int y) : a(x), b(y) {} Fmt1_00604920(const Fmt1_00604920& o) : a(o.a), b(o.b) {} };
struct Buf1_00604920 { V1 V1 V1 virtual void Init(unsigned w, unsigned h, int f, int bits); V16 V1 V1 virtual void SetPixel(unsigned x, unsigned y, unsigned c); V4 V1 V1 V1 virtual unsigned Color(unsigned char a, unsigned char b, unsigned char c); };
struct Buf2_00604920 { V1 V1 V1 virtual void Init(unsigned w, unsigned h, Fmt1_00604920 f); V1 V1 virtual bool Lock(int); virtual void Unlock(int); V16 V4 V4 V1 V1 virtual int s34(); virtual int s35(); };
struct Tex1_00604920 { char p0[8]; unsigned w; unsigned h; char p10[4]; unsigned fmt; char p18[4]; unsigned char** data; };
struct Res1_00604920 { V1 V1 virtual void Release(); virtual Tex1_00604920* Get(); };
struct Mgr1_00604920 { V1 V1 V1 virtual bool GetRes(void* key, unsigned type, Res1_00604920** r, int, int); };
struct Com1_00604920 { V1 V1 V1 virtual bool Create(unsigned clsid, unsigned iid, void** p); };
extern Mgr1_00604920* g1_b43ca8_00604920;
Com1_00604920* GZCOM1_00604920();
extern "C" void __cdecl f1_8d1a30_00604920(int, int, unsigned char*, unsigned, unsigned, unsigned);
extern "C" void __cdecl f1_8d1030_00604920(int, int, unsigned char*, unsigned, unsigned, unsigned);
__forceinline int Bits1_00604920(int f)
{
    switch (f) {
    case 2: return 8;
    case 3: case 4: case 5: case 6: case 7: return 16;
    case 8: case 9: return 32;
    }
    return 0;
}
#pragma code_seg(".text$00604920")
bool TextureResourceToGZBuffer1_00604920(void* key, void** out)
{
    *out = 0;
    Res1_00604920* res;
    bool r_939;
    if (g1_b43ca8_00604920->GetRes(key, 0x1ab50c3f, &res, 0, 0))
    {
        Tex1_00604920* t = res->Get();
        switch (t->fmt)
        {
            case 2:
            case 3:
            {
                Buf1_00604920* b;
                if (GZCOM1_00604920()->Create(0xc470d325, 0x20732180, (void**)&b))
                {
                    unsigned fmt = t->fmt;
                    int f = (fmt == 3) + 8;
                    b->Init(t->w, t->h, f, Bits1_00604920(f));
                    unsigned char* p = *t->data;
                    unsigned y = 0;
                    while (y < t->h)
                    {
                        for (unsigned x = 0; x < t->w; x++)
                        {
                            unsigned char r = *p++;
                            unsigned char g = *p++;
                            unsigned char bl = *p++;
                            unsigned c = b->Color(bl, g, r);
                            if (t->fmt == 3)
                            {
                                c |= *p << 24;
                                p++;
                            }
                            b->SetPixel(x, y, c);
                        }
                        y++;
                    }
                    *out = b;
                    break;
                }
                else
                {
                    return false;
                }
            }
            case 8:
            case 7:
            case 9:
            {
                Buf2_00604920* b;
                if (!GZCOM1_00604920()->Create(0xc470d325, 0x20732180, (void**)&b))
                {
                    return false;
                }
                b->Init(t->w, t->h, Fmt1_00604920(8, 0x20));
                if (b->Lock(0x8010))
                {
                    if (t->fmt != 7 && 8 != t->fmt)
                    {
                        f1_8d1a30_00604920(b->s34(), b->s35(), *t->data, t->w >> 2, t->w >> 2, t->h >> 2);
                    }
                    else
                    {
                        f1_8d1030_00604920(b->s34(), b->s35(), *t->data, t->w >> 2, t->w >> 2, t->h >> 2);
                    }
                    b->Unlock(0x8010);
                    *out = b;
                }
                break;
            }
        }
        Res1_00604920* c_56 = *(Res1_00604920* *)&res;
        c_56->Release();
        return *out != 0;
    }
    else
    {
        r_939 = false;
    }
    return r_939;
}
#pragma code_seg()









// submitted: wave19-a; model claude-opus-5-5
