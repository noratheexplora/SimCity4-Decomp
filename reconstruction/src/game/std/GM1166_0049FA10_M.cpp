//@@block 0049FA10
struct B94 { int *w0; long w4; int w8; char **end; int pad2[4]; char **beg; void grow(unsigned n, int f); };
void *__cdecl FUN_0090cf54(unsigned n);
#pragma code_seg(".text$0049FA10")
void __fastcall FUN_0049fa10(B94 *t, int _edx, int *p)
{
    int b = p[0];
    int a;
    a = p[1];
    if ((unsigned)(t->end - t->beg) < 1)
    {
        t->grow(1, 1);
    }
    t->end[-1] = (char *)FUN_0090cf54(0x80);
    char ** c_23 = (char **)((int)t->end - 4);
    t->end = c_23;
    int base = (int)*c_23;
    t->w4 = base;
    t->w8 = base + 0x80;
    int *q = (int *)(t->w8 - 8);
    t->w0 = q;
    if (q != 0)
    {
        q[0] = b;
        q[1] = a;
    }
}
#pragma code_seg()


