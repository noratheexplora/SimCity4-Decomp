struct B94_006C6FD0 { int pad[3]; int *end; int pad2[4]; int *beg; void grow(unsigned n, int f); };
void *__cdecl FUN_0090cf54(unsigned n);
#pragma code_seg(".text$006C6FD0")
void __fastcall FUN_006c6fd0(B94_006C6FD0 *t, int _edx, int n)
{
    unsigned c = (n + 0x1fU) >> 5;
    if (c > (unsigned)(t->end - t->beg)) t->grow(c, 1);
    if (c >= 1) {
        int i = 4;
        do {
            void *p = FUN_0090cf54(0x80);
            int *q = (int *)((char *)t->end - i);
            i += 4;
            c--;
            *q = (int)p;
        } while (c != 0);
    }
}
#pragma code_seg()
