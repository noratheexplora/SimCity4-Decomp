//@@block 007DB570
struct Img7D {
    unsigned *data; unsigned a; int b; int w; int h; int stride;
    void Resize(int n, void *v);
};
void *__cdecl FUN_005e55e0(unsigned);
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$007DB570")
void __cdecl FUN_007db570(Img7D **out)
{
    union { unsigned u; unsigned char b[4]; } c;
    Img7D *img = (Img7D *)FUN_005e55e0(0x18);
    Img7D * c_1 = *(Img7D * volatile*)&img;
    if (img != 0)
    {
        img->data = 0;
        img->a = 0;
        img->b = 0;
    }
    else
    {
        img = 0;
    }
    *out = c_1;
    c_1->w = 64;
    c_1->h = 64;
    c_1->stride = 64;
    c_1->Resize(0x1000, &c);
    c.b[0] = 0;
    for (unsigned y = 0; y < 64; y++)
    {
        int a_218 = c.b[1];
        *W_addr(a_218) = (y > 32) ? 0xff : 0;
        for (unsigned x = 0; x < 64; ++x)
        {
            c.b[2] = (x > 32) ? 0xff : 0;
            (*out)->data[(*out)->stride * y + x] = c.u;
        }
    }
    c.b[3] = 0xff;
}
#pragma code_seg()
