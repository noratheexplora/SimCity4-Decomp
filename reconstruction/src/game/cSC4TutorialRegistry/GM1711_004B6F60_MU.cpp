//@@block 004B6F60
struct Str_4B6_004B6F60 {
    char* s; char* f; char* e;
    void Ctor(const Str_4B6_004B6F60* o, unsigned pos, unsigned n, const void* a);
    void Assign(const char* f, const char* l, const void* a);
};
struct RZS_4B6_004B6F60 { void* vt; Str_4B6_004B6F60 str; int x; };
struct Nd_4B6_004B6F60 { int c, p, l, r; long key; RZS_4B6_004B6F60 val; };
struct It_4B6_004B6F60 { Nd_4B6_004B6F60* n; };
struct M_4B6_004B6F60 {
    Nd_4B6_004B6F60* head;
    RZS_4B6_004B6F60* Index(const long* k);
    It_4B6_004B6F60* Find(It_4B6_004B6F60* r, const long* k);
};
void Free_0090CF63_004B6F60(void* p);
extern void* VT_a80810_004B6F60[];
struct S_4B6_004B6F60 { char pad[0xc]; M_4B6_004B6F60 m; RZS_4B6_004B6F60* GetDefDir(RZS_4B6_004B6F60* r, long key); };
#pragma code_seg(".text$004B6F60")
RZS_4B6_004B6F60* S_4B6_004B6F60::GetDefDir(RZS_4B6_004B6F60* res, long key)
{
    Str_4B6_004B6F60* ds;
    {
        long z = 0;
        RZS_4B6_004B6F60* d = m.Index(&z);
        ds = d ? &d->str : 0;
    }
    RZS_4B6_004B6F60 tmp;
    tmp.str.Ctor(ds, 0, (unsigned)-1, &key);
    tmp.vt = VT_a80810_004B6F60;
    tmp.x = 0;
    {
        It_4B6_004B6F60 it;
        m.Find(&it, &key);
        if (it.n != m.head)
        {
            RZS_4B6_004B6F60* v = &it.n->val;
            Str_4B6_004B6F60* vs = v ? &v->str : 0;
            if (vs != &tmp.str)
            {
                tmp.str.Assign(vs->s, vs->f, &key);
            }
        }
    }
    res->str.Ctor(&tmp.str, 0, (unsigned)-1, &key);
    res->vt = VT_a80810_004B6F60;
    res->x = 0;
    if (tmp.str.s)
    {
        Free_0090CF63_004B6F60(tmp.str.s);
    }
    return res;
}
#pragma code_seg()
