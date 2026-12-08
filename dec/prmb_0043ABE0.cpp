//@@block 0043ABE0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
extern "C" int abs(int);
#pragma intrinsic(abs)
typedef unsigned char uc;
struct Img {
  virtual void QI(); virtual void AddRef(); virtual void Release();
  virtual bool Init(int w, int h, int a, char b);
  V4 V1 virtual unsigned H();
  virtual unsigned W();
  V4 virtual int *Size(int *out);
  V4 V1 virtual int Pixel(int y, int x);
  virtual void SetPix(int x, int y, int c);
  V4 V1 V1 virtual void Blit(Img *s, int *pt, int *r, int f);
  virtual int Rgb(unsigned __int64 a, int c);
  virtual void Split(int p, uc *r, uc *g, uc *b);
};
struct Writer { V4 virtual void Read(int id, Img **out, int t); V4 virtual char Write(int a, Img *i, int *r, int q); };
struct Factory { V1 V1 V1 virtual void Create(Img **out); };
extern Factory *DAT_00b43c9c;
#pragma code_seg(".text$0043ABE0")
 
char __cdecl FUN_0043abe0(int unused, int id, Writer *w, int arg)
{
    char ok;
    uc r0, r1, g0, g1, b0, b1;
    Img *dst, *src;
    int sz[2];
    int rc[4];
    int pt[4];
    rc[0] = 0;
    rc[2] = 0x24;
    src = 0;
    rc[1] = 0;
    rc[3] = 0x29;
    pt[0] = 5;
    pt[1] = 2;
    pt[2] = 0x29;
    pt[3] = 0x2b;
    Img ** a_125 = &src;
    w->Read(id, a_125, 9);
    dst = 0;
    Img ** a_145 = &dst;
    DAT_00b43c9c->Create(a_145);
    if (src && dst)
    {
        int ww = rc[2] - rc[0];
        int hh;
        hh = rc[3] - rc[1];
        int *s = src->Size(sz);
        if (dst->Init(ww, hh, s[0], s[1]))
        {
            ok = 1;
            int a_199 = src->Pixel(0, 0);
            uc * a_442 = &b0;
            src->Split(a_199, &r0, &g0, a_442);
            for (unsigned y = 0; y < src->H(); ++y)
            {
                unsigned x;
                for (x = 0; x < src->W(); ++x)
                {
                    uc * a_49 = &g1;
                    {
                        int a_31 = src->Pixel(y, x);
                        src->Split(a_31, &r1, a_49, &b1);
                    }
                    {
                        int a_67 = g1 - g0;
                        if (abs(a_67) > 10 || abs(b1 - b0) > 10)
                        {
                            ok = 0;
                            break;
                        }
                        if (abs(r1 - r0) > 10)
                        {
                            break;
                            ok = 0;
                        }
                    }
                }
                if (x < src->W())
                {
                    break;
                }
            }
            if (ok)
            {
                if (dst)
                {
                    dst->Release();
                }
                if (0 != src)
                {
                    src->Release();
                }
                return 0;
            }
            dst->Blit(src, pt, rc, 0);
            int c = dst->Rgb(0xff, 0xff);
            dst->SetPix(0, 0, c);
            Img * c_50 = dst;
            c_50->SetPix(1, 0, c);
            c_50->SetPix(0, 1, c);
            Img * c_426 = *(Img * volatile*)&c_50;
            c_426->SetPix(0x22, 0, c);
            Img * c_261 = *(Img * volatile*)&c_50;
            c_261->SetPix(0x23, 0, c);
            Img * c_278 = *(Img * volatile*)&c_50;
            c_278->SetPix(0x23, 1, c);
            Img * c_607 = *(Img * volatile*)&c_50;
            c_607->SetPix(0, 0x27, c);
            Img * c_329 = *(Img * volatile*)&c_50;
            c_329->SetPix(0, 0x28, c);
            Img * c_249 = *(Img * volatile*)&dst;
            c_249->SetPix(1, 0x28, c);
            dst->SetPix(0x23, 0x27, c);
            dst->SetPix(0x23, 0x28, c);
            dst->SetPix(0x22, 0x28, c);
            char ret = w->Write(arg, dst, rc, 0x64);
            if (!(!dst))
            {
                dst->Release();
            }
            if (src)
            {
                src->Release();
            }
            return ret;
        }
    }
    if (dst)
    {
        dst->Release();
    }
    if (src)
    {
        src->Release();
    }
    return 0;
}
#pragma code_seg()
