//@@block 00662C60
extern "C" int __cdecl memcmp(const void *, const void *, unsigned int);
#pragma intrinsic(memcmp)
struct K2Str_00662C60 { char *b; char *e; char *eos; void assign(const char *f, const char *l, void *tag); __forceinline void Set(const K2Str_00662C60 &o, void *tag) { if (&o != this) assign(o.b, o.e, tag); } };
struct K2Hdr_00662C60 { int a; };
struct K2Elem_00662C60 : K2Hdr_00662C60, K2Str_00662C60 { int c; };
void __cdecl K2_free_00662C60(void *p);
__forceinline K2Str_00662C60 *K2Base_00662C60(K2Elem_00662C60 *e) { return e; }
__forceinline const int &K2Min_00662C60(const int &a, const int &b) { return b < a ? b : a; }
#pragma code_seg(".text$00662C60")
void __cdecl K2_00662c60_00662C60(K2Elem_00662C60 *last, K2Elem_00662C60 val)
{
    {
        K2Elem_00662C60 *next = last - 1;
        int vlen = val.e - val.b;
        for (;;)
        {
            K2Str_00662C60 *ns = K2Base_00662C60(next);
            int nlen;
            nlen = ns->e - ns->b;
            int r = memcmp(val.b, ns->b, K2Min_00662C60(vlen, nlen));
            if (0 == r)
            {
                if (vlen >= nlen)
                {
                    r = vlen > nlen;
                }
                else
                {
                    r = -1;
                }
            }
            if (r >= 0)
            {
                break;
            }
            last->Set(*K2Base_00662C60(next), &last);
            last = next;
            next--;
        }
    }
    last->Set(val, &last);
    if (val.b)
    {
        K2_free_00662C60(val.b);
    }
}
#pragma code_seg()
// submitted: wave22-b; model claude-opus-5-5
