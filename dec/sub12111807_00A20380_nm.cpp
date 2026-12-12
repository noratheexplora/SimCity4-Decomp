// flags: icl
void *load_A1EDC0(unsigned char *dst, int w, int h, int bpp, int a, int b, int pitch);
bool __stdcall mem_free_90CD4A(void *);
extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma code_seg(".text$00A20380")
void yuv_A20380(unsigned char *dst, int w, int h, int a, int b)
{
    unsigned char *y, *u, *v, *s;
    unsigned char *du, *dv;
    int n, q, hw, hh;
    y = (unsigned char *)load_A1EDC0(dst, w, h, 8, a, b, w);
    if (y == 0) return;
    n = w * h;
    du = dst + n;
    hw = w / 2;
    hh = h / 2;
    u = (unsigned char *)load_A1EDC0(du, hw, hh, 8, a, b, hw);
    if (u == 0) { mem_free_90CD4A(y); return; }
    q = n / 4;
    dv = du + q;
    v = (unsigned char *)load_A1EDC0(dv, hw, hh, 8, a, b, hw);
    if (v == 0) { mem_free_90CD4A(y); mem_free_90CD4A(u); return; }
    memcpy(dst, y, n);
    memcpy(du, u, q);
    memcpy(dv, v, q);
    mem_free_90CD4A(y);
    mem_free_90CD4A(u);
    mem_free_90CD4A(v);
}
#pragma code_seg()
// submitted: n2-a; model opus
// improves: 00A20380
