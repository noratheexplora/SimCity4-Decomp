//@@block 007AA6A0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct IRect { int x, y, w, h; int _pad_prm[2]; };
struct Img {
    V4 V1 V1
    virtual char Lock(int);
    virtual void Unlock(int);
    V4
    virtual IRect* GetRect();
    V16 V4 V1
    virtual unsigned char* Base();
    virtual int Stride();
};
#pragma code_seg(".text$007AA6A0")
void __fastcall F007AA6A0(Img* img, int* outX, int* outY)
{
    Img* c_305 = *(Img* volatile*)&img;
    IRect r = *c_305->GetRect();
    __int64 sx = 0, sy = 0, sw = 0;
    if (c_305->Lock(0x40))
    {
        for (int y = 0; y < r.h; y++)
        {
            unsigned char* row = c_305->Stride() * y + c_305->Base();
            struct { int x, y, w; } a;
            a.x = 0;
            a.w = 0;
            for (int x = 0; x < r.w; x++)
            {
                unsigned char* c_123 = *(unsigned char* volatile*)&row;
                unsigned char* c_190 = *(unsigned char* volatile*)&c_123;
                int c = c_190[x * 2 + 1];
                if (c)
                {
                    a.x += c * x;
                    a.y += c * y;
                    a.w += c;
                }
            }
            a.y = 0;
            sx += a.x;
            sw += a.w;
            sy += a.y;
        }
        c_305->Unlock(0x40);
        if (sw > 0)
        {
            {
                __int64 half = sw / 2;
                *outX = (int)((sx + half) / sw);
                *outY = (int)((sy + half) / sw);
            }
            return;
        }
    }
    int* c_306 = outX;
    *outX = r.w / 2;
    *outY = r.h / 2;
}
#pragma code_seg()




