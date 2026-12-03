//@@block 0045D5E0
#define V1_0045D5E0(a) virtual void a();
#define V4_0045D5E0(a) V1_0045D5E0(a##0) V1_0045D5E0(a##1) V1_0045D5E0(a##2) V1_0045D5E0(a##3)
#define V16_0045D5E0(a) V4_0045D5E0(a##0) V4_0045D5E0(a##1) V4_0045D5E0(a##2) V4_0045D5E0(a##3)
struct O { V4_0045D5E0(a) V1_0045D5E0(v4) V1_0045D5E0(v5) V1_0045D5E0(v6) virtual unsigned GetType(); V16_0045D5E0(b) V1_0045D5E0(c0) V1_0045D5E0(c1) V1_0045D5E0(c2) virtual bool Get(O **out); };
struct N { N *a; N *b; };
struct P { N *a; N *b; };
struct M {
    P *Eq_006f1530(P *out, O **key);
    void G_0045d460(O **k);
};
#pragma code_seg(".text$0045D5E0")
bool __cdecl F_0045d5e0_0045D5E0(O *o, M *s)
{
    O * c_253 = *(O * volatile*)&o;
    O *obj = c_253;
    unsigned t = obj->GetType();
    if (t == 0x74758926 || t == 0xa823821e)
    {
        if (obj->Get(&o))
        {
            P tmp;
            P r = *s->Eq_006f1530(&tmp, &o);
            if (r.a)
            {
                s->G_0045d460(&o);
            }
        }
    }
    return true;
}
#pragma code_seg()
