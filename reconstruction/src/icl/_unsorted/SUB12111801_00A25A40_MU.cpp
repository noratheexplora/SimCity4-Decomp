// flags: icl
struct BIH_00A25A40 {
    unsigned long biSize;
    long biWidth;
    long biHeight;
    unsigned short biPlanes;
    unsigned short biBitCount;
    unsigned long biCompression;
    unsigned long biSizeImage;
    long biXPelsPerMeter;
    long biYPelsPerMeter;
    unsigned long biClrUsed;
    unsigned long biClrImportant;
};
typedef void *HIC_00A25A40;
extern "C" {
HIC_00A25A40 __stdcall ICLocate_00A25A40(unsigned long, unsigned long, BIH_00A25A40 *, BIH_00A25A40 *, unsigned short);
long __stdcall ICSendMessage_00A25A40(HIC_00A25A40, unsigned int, unsigned long, unsigned long);
unsigned long __cdecl ICDecompress_00A25A40(HIC_00A25A40, unsigned long, BIH_00A25A40 *, void *, BIH_00A25A40 *, void *);
__declspec(dllimport) void * __stdcall GlobalAlloc_00A25A40(unsigned int, unsigned long);
__declspec(dllimport) void * __stdcall GlobalLock_00A25A40(void *);
__declspec(dllimport) int __stdcall GlobalUnlock_00A25A40(void *);
__declspec(dllimport) void * __stdcall GlobalFree_00A25A40(void *);
}
extern "C" void *memcpy(void *, const void *, unsigned int);
int store_A25590_00A25A40(void *dst, void *src, int w, int h, int bpp, int x);
#pragma code_seg(".text$00A25A40")
int decomp_A25A40_00A25A40(void *dst, unsigned long *data)
{
    BIH_00A25A40 in, out;
    HIC_00A25A40 hic;
    void *h;
    void *p;
    int ok;
    in.biSize = 0x28;
    in.biWidth = 0x100;
    in.biHeight = 0x100;
    in.biPlanes = 1;
    in.biBitCount = 0x18;
    in.biCompression = *data;
    in.biSizeImage = 0x30000;
    in.biXPelsPerMeter = 0;
    in.biYPelsPerMeter = 0;
    in.biClrUsed = 0;
    in.biClrImportant = 0;
    out = in;
    out.biCompression = 0;
    hic = ICLocate_00A25A40(0x63646976, 0, &in, &out, 2);
    ok = !ICSendMessage_00A25A40(hic, 0x400c, (unsigned long)&in, (unsigned long)&out);
    h = GlobalAlloc_00A25A40(0x2042, 0x40000);
    if (h) {
        p = GlobalLock_00A25A40(h);
        if (p) {
            if (ICDecompress_00A25A40(hic, 0, &in, data, &out, p))
                ok = 0;
            else
                ok = store_A25590_00A25A40(dst, p, 0x100, 0x100, 0x18, 0x400);
            GlobalUnlock_00A25A40(h);
        }
        GlobalFree_00A25A40(h);
    }
    ICSendMessage_00A25A40(hic, 0x400e, 0, 0);
    return ok;
}
#pragma code_seg()
// submitted: n2-a; model opus
