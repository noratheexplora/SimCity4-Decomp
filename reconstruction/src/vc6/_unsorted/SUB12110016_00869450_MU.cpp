// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct Info { int state; int a; int b; int c; };
struct Trk_00869450 { int f0; int id; int f8; int active; int f10; char pad[0x10]; char st; };
struct Mgr_00869450 { int f0, f4; int count; int fc; Trk_00869450** arr; };
extern "C" Mgr_00869450* DAT_00b508a8_00869450;
struct Voice_00869450 { char pad[0x10]; int f10, f14, f18, f1c, f20, f24, f28; };
void ABI_0086e280_00869450(int, Info*);
void ABI_008695f0_00869450(int);
#pragma code_seg(".text$00869450")
void FUN_00869450_00869450(Voice_00869450* v)
{
    Info b = {0};
    Info a;
    int i = 0;
    Trk_00869450* t = 0;
    for (; i < DAT_00b508a8_00869450->count; i++)
    {
        t = DAT_00b508a8_00869450->arr[i];
        if (t->id == v->f24) break;
    }
    if (i >= DAT_00b508a8_00869450->count || t->active == 0) return;
    if (v->f1c == 0x7fffffff)
    {
        v->f10 = 0; v->f14 = 0; v->f18 = 0; v->f1c = -1; v->f24 = -1;
        t->active = 0; t->f10 = 0; t->st = 0;
        v->f28 = 0;
        return;
    }
    if (t->st == 2 || t->st == 1) return;
    ABI_0086e280_00869450(v->f1c, &a);
    if (v->f20 >= 0) ABI_0086e280_00869450(v->f20, &b);
    if (a.state == 3)
    {
        v->f10 = 0; v->f14 = 0; v->f18 = 0; v->f1c = -1; v->f20 = -1;
        t->active = 0; t->st = 0;
        v->f28 = 0;
        ABI_008695f0_00869450(v->f24);
        v->f24 = -1;
        return;
    }
    if (a.state == 2)
    {
        v->f10 = 1;
        if (v->f28 && t->st == 3) { t->st = 2; return; }
        v->f14 = a.b;
        v->f18 = a.a;
        return;
    }
    if (a.state == 0 || a.state == 1)
    {
        v->f10 = 1;
        v->f14 = 0x7fffffff;
        if (v->f28 && v->f20 >= 0 && b.state == 2) v->f18 = b.a;
        else v->f18 = 0;
    }
}
#pragma code_seg()
// submitted: g1-c; model opus
