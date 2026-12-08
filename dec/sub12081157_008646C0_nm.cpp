struct Surf { int p; int pitch; unsigned w, h; int e, f; };
#pragma code_seg(".text$008646C0")
void F008646C0(unsigned *sp, int h, Surf ds, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int on)
{
    do {
        unsigned s = sp[0];
        int n = sp[1];
        unsigned char *p = (unsigned char *)(ds.pitch * (s >> 16) + ds.p + (s & 0xffff));
        sp += 2;
        n -= s;
        if (n && on) do { *p++ = 0xff; } while (--n);
    } while (--h);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 008646C0
