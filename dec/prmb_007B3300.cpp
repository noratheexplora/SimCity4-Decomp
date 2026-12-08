//@@block 007B3300
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#pragma intrinsic(memcpy)
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
struct Surf705 { V4 V1 V1 virtual char Lock(int); virtual void Unlock(int); V4 virtual int* R(); V16 V4 V1 virtual char* Base(); virtual int Stride(); };
struct UL705 { unsigned* b; unsigned* e; };
#pragma code_seg(".text$007B3300")
void Blit705(Surf705* dst, UL705* list, unsigned color, Surf705* src  )
{
    int *r2;
    if (!dst->Lock(0x8080))
    {
        return;
    }
    if (src->Lock(0x800))
    {
        int* r1 = src->R();
        r2 = src->R();
        int a = r2[2] - r2[0];
        int b = r1[2] - r1[0];
        int w = *(a < b ? &a : &b);
        int a2 = r2[3] - r2[1];
        int b2 = r1[3] - r1[1];
        int rows = *(a2 < b2 ? &a2 : &b2);
        int i = 0;
        if (rows > 0)
        {
            int bytes;
            bytes = w * 4;
            do
            {
                char* s = src->Stride() * i + src->Base();
                char* d = dst->Stride() * i + dst->Base();
                char* c_22 = s;
                memcpy(d, c_22, bytes);
                i++;
            }
            while (i < rows);
        }
        if (list && list->b != list->e)
        {
            src->R();
            unsigned* p = list->b;
            int cb = color & 0xff;
            unsigned* last = list->e - 1;
            if (p <= last)
            {
                int cg = (color >> 8) & 0xff;
                do
                {
                    p++;
                    unsigned w0 = p[0];
                    p++;
                    unsigned* row = (unsigned*)(dst->Stride() * (w0 >> 16) + dst->Base());
                    {
                        unsigned w1 = p[1];
                        int xe = w1 & 0xffff;
                        for (int xx = w0 & 0xffff; xx < xe; xx++)
                        {
                            unsigned char al = (unsigned char)*p >> 1;
                            p++;
                            if (al)
                            {
                                unsigned pix = row[xx];
                                al = al;
                                int p2 = ((unsigned char*)&pix)[2];
                                int cr = ((unsigned char*)&color)[2];
                                int rr = (((cr - p2) * al + 0x80) >> 8) + p2;
                                int p1 = (pix >> 8) & 0xff;
                                unsigned* c_8 = *(unsigned* volatile*)&row;
                                int rg = (((cg - p1) * al + 0x80) >> 8) + (rr << 8) + p1;
                                int p0 = pix & 0xff;
                                int bb = (((cb - p0) * al + 0x80) >> 8) + p0;
                                c_8[xx] = (pix & 0xff000000) + bb + (rg << 8);
                            }
                        }
                    }
                }
                while (p <= last);
            }
        }
    }
    dst->Unlock(0x8080);
}
#pragma code_seg()
