struct T676110 { virtual void a(); virtual void b(); virtual void c(); virtual void d(); virtual void e(void *); };
struct P676110 { int pad[12]; T676110 **a; T676110 **b; };
extern void ctor676110(void *, const char *);
extern void __stdcall throw676110(void *, void *);
extern char Dat676110[];
#pragma code_seg(".text$00676110")
void __stdcall F676110(int, P676110 *p)
{
    if (p->a == p->b)
    {
        char buf[28];
        ctor676110(buf, "Not inside a block!");
        throw676110(buf, Dat676110);
    }
    int r;
    if (p <= 0)
    {
        r = 0;
    }
    else
    {
        r = *(int *)(*(int *)((char *)p + 4) + 8) + (int)p + 4;
    }
    p->b[-1]->e((void *)r);
    p->b -= 1;
}
#pragma code_seg()

