//@@block 007A66F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Surf16 { V4 V1 V1 virtual bool Lock(int); virtual void Unlock(int); V16 V4 V4 V1 V1 virtual unsigned* Pixels(); virtual int Pitch(); };
void __cdecl calc16(int a5, unsigned char a3, int* b, int* a);
#pragma code_seg(".text$007A66F0")
void __cdecl RotateBlt(Surf16* s, const unsigned* src, int a3, unsigned n, int a5)
{
    int B;
    int A;
    calc16(a5, a3, &B, &A);
    int ry = B < 0 ? n - 1 : 0;
    int rx = A < 0 ? n - 1 : 0;
    src += -(ry * B + rx * A);
    if (s->Lock(0x8040))
    {
        Surf16* c_32 = *(Surf16* volatile*)&s;
        unsigned* d = c_32->Pixels();
        int pitch = s->Pitch();
        a3 = (int)(0);
        if (a3 < n)
        {
            int sa = A * 4;
            const char* sp = (const char*)src;
            do
            {
                sp += sa;
                ++a3;
                {
                    sp = sp;
                    for (unsigned i = 0; i < n; ++i)
                    {
                        d[i] = *(const unsigned*)sp | 0xff000000;
                        sp += (B * 4);
                    }
                }
                d = (unsigned*)((char*)d + pitch);
            }
            while (a3 < n);
        }
        s->Unlock(0x8040);
    }
}
#pragma code_seg()



