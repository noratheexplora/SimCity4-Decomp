//@@block 00776C30
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Surf692 {
    V4 V1 V1
    virtual char Lock(int);
    virtual void Unlock(int);
    V4
    virtual int* GetRect();
    V4 V4
    virtual unsigned GetPixel(int, int);
    virtual void SetPixel(int, int, unsigned);
    V4 V1 V1 V1
    virtual unsigned Make(unsigned char, unsigned char, unsigned char);
    virtual void Split(unsigned, unsigned char*, unsigned char*, unsigned char*);
    V1 V1
    virtual char* Pixels();
    virtual int Stride();
};
#pragma code_seg(".text$00776C30")
void __fastcall FUN_00776c30(int* sr, int* dr, Surf692* A, Surf692* B, Surf692* dst)
{
    int* r = A->GetRect();
    int dx0;
    char *pb;
    r = dst->GetRect();
    int qr1 = r[1];
    int qr0 = r[0];
    int sx1 = sr[2];
    int sy1 = sr[3];
    int sy0 = sr[1];
    int sx0 = sr[0];
    {
        int ar2 = r[2];
        int ar1 = r[1];
        int ar3 = r[3];
        dx0 = dr[0];
        int* c_254 = dr;
        long dy0 = c_254[1];
        {
            int qr2 = r[2];
            {
                int dx1 = c_254[2];
                int dy1 = c_254[3];
                int d = r[0] - sx0;
                if (d > 0)
                {
                    sx0 += d;
                    dx0 += d;
                }
                d = ar1 - sy0;
                if (d > 0)
                {
                    dy0 += d;
                    sy0 += d;
                }
                d = ar2 - sx1;
                if (d < 0)
                {
                    sx1 += d;
                    dx1 += d;
                }
                d = ar3 - sy1;
                if (d < 0)
                {
                    sy1 += d;
                    dy1 += d;
                }
                d = qr0 - dx0;
                if (d > 0)
                {
                    dx0 += d;
                    sx0 += d;
                }
                d = qr1 - dy0;
                if (d > 0)
                {
                    dy0 += d;
                    sy0 += d;
                }
                d = qr2 - dx1;
                if (d < 0)
                {
                    sx1 += d;
                    dx1 += d;
                }
                d = r[3] - dy1;
                if (d < 0)
                {
                    sy1 += d;
                    dy1 += d;
                }
                if ((dx1 - dx0 > 0 && dy1 - dy0 > 0))
                {
                    if ((dst->Lock(0x8080)))
                    {
                        Surf692* c_98 = *(Surf692* volatile*)&A;
                        if (c_98->Lock(0x40))
                        {
                            Surf692* c_243 = *(Surf692* volatile*)&B;
                            if (c_243->Lock(0x40))
                            {
                                int y = sy0;
                                if (y < sy1)
                                {
                                    int yd = dy0 - y;
                                    do
                                    {
                                        pb = (c_243->Stride() * y) + c_243->Pixels();
                                        char* pa = (A->Stride() * y) + A->Pixels();
                                        int py = yd + y;
                                        int x = sx0;
                                        if (x < sx1)
                                        {
                                            int px = (dx0 - sx0) + x;
                                            char* c_197 = *(char* volatile*)&pb;
                                            {
                                                unsigned* ap = (unsigned*)(pb + x * 4);
                                                {
                                                    sx1 = sx1 - x;
                                                    do
                                                    {
                                                        unsigned a = *ap & 0xff;
                                                        unsigned col = *(unsigned*)((char*)ap + (pa - c_197));
                                                        if (a > 0)
                                                        {
                                                            unsigned char cr, cg, cb;
                                                            dst->Split(dst->GetPixel(px, py), &cr, &cg, &cb);
                                                            unsigned inv = 0xff - a;
                                                            cr = (unsigned char)(((cr * inv + 0x80) >> 8) + (col >> 16));
                                                            cg = (unsigned char)(((cg * inv + 0x80) >> 8) + (col >> 8));
                                                            cb = (unsigned char)(((cb * inv + 0x80) >> 8) + col);
                                                            dst->SetPixel(px, py, dst->Make(cr, cg, cb));
                                                        }
                                                        ap++;
                                                        px++;
                                                    }
                                                    while (--sx1);
                                                }
                                            }
                                        }
                                        y++;
                                    }
                                    while (y < sy1);
                                }
                                c_243->Unlock(0x40);
                            }
                            A->Unlock(0x40);
                        }
                        dst->Unlock(0x8040);
                    }
                }
            }
        }
    }
}
#pragma code_seg()
