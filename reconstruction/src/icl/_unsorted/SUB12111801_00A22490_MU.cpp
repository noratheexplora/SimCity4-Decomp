// flags: icl
#include <string.h>
void *__stdcall lib_alloc_00A22490(int n);
void lib_A2DDE0_00A22490(void *p, int v, int n, int x);
struct S4 { char pad[0x428]; unsigned int f428; };
#pragma code_seg(".text$00A22490")
void lib_A22490_00A22490(S4 *s, unsigned char **out, int *size, int fmt)
{
    int sz = 0;
    unsigned char *buf = 0;
    int len = 0x40;
    int flags;
    if (fmt == 6)
        len = 0xf0;
    if (s->f428 & 0x72f0000) {
        sz = 0x10;
        if ((s->f428 & 0x200000) && fmt != 5)
            sz = len + 0x10;
        sz = (sz + 15) & ~15;
        buf = (unsigned char *)lib_alloc_00A22490(sz);
        if (buf) {
            flags = 0;
            memset(buf, 0, sz);
            buf[0] = 0x69;
            if (s->f428 & 0x10000) flags = 1;
            if (s->f428 & 0x20000) flags |= 2;
            if (s->f428 & 0x40000) flags |= 4;
            if (s->f428 & 0x80000) flags |= 8;
            if ((s->f428 & 0x200000) && fmt != 5) {
                flags |= 0x10;
                if (fmt == 6)
                    strcpy((char *)buf + 0x10, "EAGL240 metal bin attachment for runtime texture management");
                else
                    strcpy((char *)buf + 0x10, "EAGL64 metal bin attachment for runtime texture management");
            }
            if (s->f428 & 0x1000000) flags |= 0x20;
            if (s->f428 & 0x2000000) flags |= 0x40;
            if (s->f428 & 0x4000000) flags |= 0x80;
            if ((s->f428 & 0x200000) && fmt != 5)
                lib_A2DDE0_00A22490(buf + 4, len, 2, fmt);
            lib_A2DDE0_00A22490(buf + 6, flags, 2, fmt);
        }
    }
    *size = sz;
    *out = buf;
}
#pragma code_seg()
// submitted: n2-a; model opus
