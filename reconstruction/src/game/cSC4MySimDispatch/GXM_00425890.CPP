// d26 draft batch: 0x424D00-0x429760
typedef unsigned int uint32_t;
void __cdecl d26Msg_603040(void *dst, uint32_t a, uint32_t b, int c);   // 0x603040
struct d26Rf_00425890 { virtual void f0(); virtual void AddRef(); virtual void Release(); };
struct d26Fl_00425890 { int pad0[2]; int a; char pad[200 - 12]; float val; int Msg_424D00(void *dst); char F5b_424D90(); };
struct d26Rec_00425890 { d26Rf_00425890 *p; int f1, f2, f3, f4, f5, f6; char c7; char c7b; char pad[2]; int f8, f9; d26Rec_00425890 *Copy_425890(d26Rec_00425890 *o); };
struct d26Nz_00425890 { char c; d26Nz_00425890 *parent, *left, *right; int key; int v0, v1; };
struct d26Mz_00425890 { d26Nz_00425890 *h; int *Index_429760(int *k); };
void __cdecl d26Ins_697530(int **out, d26Nz_00425890 *pos, int *v);   // 0x697530

#pragma code_seg()

#pragma code_seg(".text$00425890")
d26Rec_00425890 *d26Rec_00425890::Copy_425890(d26Rec_00425890 *o)
{
    d26Rf_00425890 *r = o->p;
    p = r;
    if (r != 0)
        r->AddRef();
    f1 = o->f1;
    f2 = o->f2;
    f3 = o->f3;
    f4 = o->f4;
    f5 = o->f5;
    f6 = o->f6;
    c7 = o->c7;
    c7b = o->c7b;
    f8 = o->f8;
    f9 = o->f9;
    return this;
}
#pragma code_seg()

#pragma code_seg()
