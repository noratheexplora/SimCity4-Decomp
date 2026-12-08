//@@block 00663130
extern "C" int __cdecl memcmp(const void*, const void*, unsigned int);
#pragma intrinsic(memcmp)
void __cdecl FUN_0090cf63(void*);
struct Str873 {
    char* b; char* e; char* c;
    Str873(const Str873& s, unsigned int pos, unsigned int n, const void* a);
    __forceinline ~Str873() { if (b) FUN_0090cf63(b); }
    void assign(const char* f, const char* l, void* tag);
    __forceinline void set(const Str873* s, void* tag) { if (s != this) assign(s->b, s->e, tag); }
};
struct IGZ0_873 { virtual void a0(); };
struct IGZ1_873 : IGZ0_873 { virtual void a1(); };
struct RZS873 : Str873, IGZ1_873 {
    int rc;
    __forceinline RZS873(const RZS873& o) : Str873(o, 0, (unsigned int)-1, &o), rc(0) {}
};
struct Cmp873 { int x; int _pad_prm[1]; };
void __fastcall FUN_00662d30(RZS873* f, int hole, int top, RZS873 v, Cmp873 c);
__forceinline int Cmp3_873(const Str873* a, const Str873* b)
{
    int n1 = a->e - a->b;
    int n2 = b->e - b->b;
    int r = memcmp(a->b, b->b, *(n2 < n1 ? &n2 : &n1));
    if (r != 0) return r;
    return n1 < n2 ? -1 : (n1 > n2);
}
__forceinline void Asg873(Str873& d, const Str873* s, void* tag)
{
    if (s != &d) d.assign(s->b, s->e, tag);
}
#pragma code_seg(".text$00663130")
void __cdecl Adj873(RZS873* first, int hole, int len, RZS873 value, Cmp873 comp)
{
    RZS873 *c_34;
    int top = hole;
    int second = 2 * hole + 2;
    if (second < len)
    {
        do
        {
            {
                RZS873* first_ip940 = first + second;
                c_34 = *(RZS873* volatile*)&first_ip940;
                const Str873* a_351 = c_34 - 1;
                if (Cmp3_873(c_34, a_351) < 0)
                {
                    second--;
                }
            }
            RZS873* c_182 = first;
            RZS873* c_342 = *(RZS873* volatile*)&first;
            const Str873* a_20 = &first[second];
            second = 2 * second + 2;
            hole = second;
            first[hole].set(a_20, &hole);
        }
        while (second < len);
    }
    if (second == len)
    {
        first[hole].set(&first[second - 1], &hole);
        hole = second - 1;
    }
    {
        Cmp873 c_13 = comp;
        FUN_00662d30(first, hole, top, value, c_13);
    }
}
#pragma code_seg()
