extern "C" int __cdecl memcmp(const void *, const void *, unsigned);
#pragma intrinsic(memcmp)
struct Str { char *b; char *e; };
struct Ln { Ln *next; int pad; };
#pragma code_seg(".text$007B6C60")
int __cdecl F007B6C60(Ln **pa, Ln **pb)
{
    Ln *a = *pa;
    Ln *y;
    Ln *b = *pb;
    Ln *x = a->next;
    y = b->next;
    while (x != a)
    {
        if (y == b)
        {
            break;
        }
        void *oy = (char *)y + 8;
        Str *sy = oy ? (Str *)((char *)oy + 4) : 0;
        void *ox = (char *)x + 8;
        Str *sx = ox ? (Str *)((char *)ox + 4) : 0;
        unsigned nx = sx->e - sx->b;
        int ny = sy->e - sy->b;
        if (nx != ny)
        {
            break;
        }
        const void * a_18 = sy->b;
        if (memcmp(sx->b, a_18, nx) != 0)
        {
            break;
        }
        x = x->next;
        y = y->next;
    }
    if (x == a && y == b)
    {
        return 1;
    }
    return 0;
}
#pragma code_seg()
