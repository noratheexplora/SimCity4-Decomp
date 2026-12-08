//@@block 0080A910
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct TFmt { int a, b; };
struct TBuf {
    V4 V1 V1
    virtual char Lock(int);
    virtual void Unlock(int);
    V1
    virtual unsigned Width();
    virtual unsigned Height();
    V1 V1 V1
    virtual void GetInfo(TFmt*);
    V1 V1
    virtual int GetFormat();
    V16
    virtual unsigned* Data();
    virtual unsigned Pitch();
};
struct TDesc { int a, b; unsigned w, h, w2; int fmt, z; void* data; };
struct TFac {
    V4
    virtual char Create(TDesc*, int);
};
extern TFac* DAT_00b43cd4;
extern "C" void* FUN_005e55e0(unsigned);
extern "C" int FUN_005e5620(void*);
#pragma code_seg(".text$0080A910")
char CreateCompressedTextureFromTextBuffer(TBuf* buf, int arg)
{
    TFmt fmt;
    fmt.a = 3;
    fmt.b = 0x10;
    buf->GetInfo(&fmt);
    if (fmt.a == 9 && !(buf->Width() & 3) && !(buf->Height() & 3) && buf->Lock(0x8040))
    {
        int w = buf->Width() >> 2;
        int h = buf->Height() >> 2;
        unsigned short* out = (unsigned short*)FUN_005e55e0((h * w) << 4);
        unsigned short* q = out;
        unsigned* src = buf->Data();
        int pitch = buf->Pitch() >> 2;
        if (h > 0)
        {
            int step = pitch << 4;
            char* row = (char*)src;
            int rows = h;
            do
            {
                if (w > 0)
                {
                    unsigned* cell = (unsigned*)row;
                    int cols = w;
                    do
                    {
                        unsigned* p = cell;
                        unsigned short* a = q;
                        unsigned short* c = q + 4;
                        q += 8;
                        *c++ = 0;
                        *c++ = 0xffff;
                        unsigned bits = 0;
                        int j = 4;
                        do
                        {
                            unsigned short v = 0;
                            for (int k = 0; k < 4; k++)
                            {
                                v = (unsigned short)((v >> 4) | ((*p >> 16) & 0xf000));
                                p++;
                            }
                            bits = (bits >> 8) | 0x55000000;
                            p += pitch - 4;
                            *a++ = v;
                        }
                        while (--j);
                        c[0] = (unsigned short)bits;
                        bits >>= 16;
                        c[1] = (unsigned short)bits;
                        cell += 4;
                    }
                    while (--cols);
                }
                row += step;
            }
            while (--rows != 0);
        }
        buf->Width();
        buf->Height();
        buf->Pitch();
        buf->GetFormat();
        TDesc d;
        d.a = 1;
        d.b = 1;
        d.w = buf->Width();
        d.h = buf->Height();
        d.w2 = d.w;
        d.data = &out;
        d.fmt = 9;
        d.z = 0;
        char r = DAT_00b43cd4->Create(&d, arg);
        FUN_005e5620(out);
        buf->Unlock(0x8040);
        return r;
    }
    return 0;
}
#pragma code_seg()
// submitted: wave18-a; model claude-opus-5-5
// fixes-bug: best draft stores the 0xffff color1 word at block word 6 instead of word 5 (two increments)
// improves: 0080A910
