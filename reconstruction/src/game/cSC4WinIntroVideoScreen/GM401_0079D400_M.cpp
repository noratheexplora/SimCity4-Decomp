struct Ev_0079D400 { unsigned id, a, b, c; };
struct Dp_0079D400 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void V7(Ev_0079D400 *, void *); };
struct Q_0079D400 { bool Fn_008103e0(); };
Dp_0079D400 *__cdecl Fn_00913b97();
struct W_0079D400 { char pad[0xd8]; Q_0079D400 *q; int f; void F(); };
#pragma code_seg(".text$0079D400")
void W_0079D400::F()
{
    if (!f && q) {
        if (q->Fn_008103e0()) {
            Dp_0079D400 *d = Fn_00913b97();
            Ev_0079D400 e;
            e.id = 0xeaad620a; e.a = 0; e.b = 0; e.c = 0;
            d->V7(&e, this);
        }
    }
}
#pragma code_seg()
