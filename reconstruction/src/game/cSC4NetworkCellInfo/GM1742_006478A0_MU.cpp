//@@block 006478A0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define VS1 virtual void VP(vslot,__COUNTER__)();
struct IU3_006478A0 { VS1 virtual void AddRef(); };
struct TNC_006478A0 { int v; TNC_006478A0* FUN_00620dd0(const TNC_006478A0*); };
struct Q4_006478A0 { int v[4]; };
struct Q8_006478A0 { int v[8]; };
struct NCI_006478A0 { int a, b, c; IU3_006478A0* p; char f10; char pad[3]; int f14; TNC_006478A0 n[13]; TNC_006478A0 n2; char b0, b1, b2, b3, b4, b5, b6, b7; Q4_006478A0 r58; Q8_006478A0 r68; Q8_006478A0 r88; Q4_006478A0 ra8; int b8; NCI_006478A0* FUN_006478a0(const NCI_006478A0*); };
#pragma code_seg(".text$006478A0")
NCI_006478A0* NCI_006478A0::FUN_006478a0(const NCI_006478A0* o)
{
    a = o->a; b = o->b; c = o->c;
    p = o->p;
    if (p) p->AddRef();
    f10 = o->f10; f14 = o->f14;
    {
        TNC_006478A0* d = n;
        const TNC_006478A0* s = o->n;
        for (int i = 13; i != 0; i--) { d->FUN_00620dd0(s); d++; s++; }
    }
    n2.FUN_00620dd0(&o->n2);
    b0 = o->b0; b1 = o->b1; b2 = o->b2; b3 = o->b3;
    b4 = o->b4; b5 = o->b5; b6 = o->b6; b7 = o->b7;
    r58 = o->r58; r68 = o->r68; r88 = o->r88; ra8 = o->ra8; b8 = o->b8;
    return this;
}
#pragma code_seg()





