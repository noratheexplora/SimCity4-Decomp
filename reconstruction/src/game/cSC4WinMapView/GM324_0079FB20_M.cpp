void *__cdecl Memmove_009EEB70(void *d, const void *s, unsigned n);
struct O324_0079FB20 { virtual int s0(); virtual int s1(); virtual int s2(); virtual int s3(); virtual int s4(); virtual int s5(); virtual int s6(int, int); };
struct S324g_0079FB20 { char pad0[4]; char sub[0x134]; O324_0079FB20 *o; char pad1[0x880]; int *start, *finish; void Run(); };
#pragma code_seg(".text$0079FB20")
void S324g_0079FB20::Run()
{
    int *p = start;
    int *e = finish;
    if (p != e) {
        do {
            o->s6((int)(this) + 4, *p);
            p++;
        } while (p != e);
    }
    int *f = start;
    int *l = finish;
    int *e2 = finish;
    int *r;
    if (l == e2)
        r = f;
    else {
        unsigned c = (char*)e2 - (char*)l;
        r = (int*)((char*)Memmove_009EEB70(f, l, c) + c);
    }
    finish = r;
}
#pragma code_seg()
