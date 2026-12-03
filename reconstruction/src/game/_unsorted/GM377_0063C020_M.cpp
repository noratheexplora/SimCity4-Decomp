extern "C" int __cdecl memcmp(const void *, const void *, unsigned);
#pragma intrinsic(memcmp)
struct S63_0063C020 { char *b; char *e; };
#pragma code_seg(".text$0063C020")
int __stdcall F0063C020(void *a, void *b)
{
    S63_0063C020 *q = b ? (S63_0063C020 *)((char *)b + 4) : 0;
    S63_0063C020 *p = a ? (S63_0063C020 *)((char *)a + 4) : 0;
    unsigned n = p->e - p->b;
    if (n == (unsigned)(q->e - q->b) && memcmp(p->b, q->b, n) == 0) return 1;
    return 0;
}
#pragma code_seg()
