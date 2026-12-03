extern const float DAT_00aa51b4_005F3390;
//@@block 005F3390
struct R5F_005F3390 { int a, b, c, d; };
struct El5F_005F3390 { virtual void Del(int); short ref; short p6; R5F_005F3390 q; };
struct Qg5F_005F3390 { char p0[0xc]; float sc; char Remove(El5F_005F3390 *); char Add(El5F_005F3390 *, int); };
__forceinline int Rd5F_005F3390(float f) { float t = (f - 0.5f) + DAT_00aa51b4_005F3390; return *(int *)&t - 0x4b400000; }
#pragma code_seg(".text$005F3390")
char __fastcall FUN_005f3390_005F3390(Qg5F_005F3390 *s, int, El5F_005F3390 *e, float *r, int arg)
{
    char res = 0;
    {
        R5F_005F3390 q;
        q.a = Rd5F_005F3390(r[0] * s->sc);
        q.b = Rd5F_005F3390(r[1] * s->sc);
        q.c = Rd5F_005F3390(r[2] * s->sc);
        q.d = Rd5F_005F3390(r[3] * s->sc);
        if (q.a == e->q.a && q.b == e->q.b && q.c == e->q.c && q.d == e->q.d)
        {
            return 1;
        }
        e->ref++;
        if (s->Remove(e))
        {
            e->q.a = q.a; e->q.b = q.b; e->q.c = q.c; e->q.d = q.d;
            res = s->Add(e, arg);
        }
    }
    e->ref--;
    if (e->ref == 0)
    {
        e->Del(1);
    }
    return res;
}
#pragma code_seg()









