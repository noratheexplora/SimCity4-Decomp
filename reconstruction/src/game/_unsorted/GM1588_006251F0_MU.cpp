//@@block 006251F0
void * __cdecl Alloc_0090CF54_006251F0(unsigned int n);
struct X62C_006251F0_006251F0 {
    unsigned long *start;
    unsigned long *finish;
    unsigned long *eos;
    X62C_006251F0_006251F0(const X62C_006251F0_006251F0 &x);
};
#pragma code_seg(".text$006251F0")
X62C_006251F0_006251F0::X62C_006251F0_006251F0(const X62C_006251F0_006251F0 &x)
{
    int n = x.finish - x.start;
    start = 0;
    finish = 0;
    eos = 0;
    unsigned long *p;
    if (n != 0) {
        p = (unsigned long *)Alloc_0090CF54_006251F0(n * 4);
    } else {
        p = 0;
    }
    start = p;
    finish = p;
    eos = p + n;
    unsigned long *src = x.start;
    unsigned long *d = p;
    int cnt = x.finish - x.start;
    if (cnt > 0) {
        do {
            *d = *src;
            ++src;
            ++d;
        } while (--cnt);
    }
    finish = d;
}
#pragma code_seg()

