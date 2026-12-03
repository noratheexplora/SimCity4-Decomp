struct G166E_Info_0073ADE0 { int a, b, c, d, e, f, g, h, i; };
struct G166E_Elem_0073ADE0 { int pad; G166E_Info_0073ADE0 info; int pad2[2]; };
struct G166E_Mgr_0073ADE0 {
    char pad[0x15];
    bool flag;
    char pad2[0xac - 0x16];
    G166E_Elem_0073ADE0 *arr;
    void Apply_0073A1B0(G166E_Elem_0073ADE0 *e, bool b);
    void Upd(unsigned id, const G166E_Info_0073ADE0 *in);
};
#pragma code_seg(".text$0073ADE0")
void G166E_Mgr_0073ADE0::Upd(unsigned id, const G166E_Info_0073ADE0 *in)
{
    if (id != (unsigned)-1 && (id & 0x80000000)) {
        G166E_Elem_0073ADE0 *e = &arr[id & 0x7fffffff];
        e->info.a = in->a; e->info.b = in->b; e->info.c = in->c; e->info.d = in->d; e->info.e = in->e;
        e->info.f = in->f; e->info.g = in->g; e->info.h = in->h; e->info.i = in->i;
        Apply_0073A1B0(e, !flag);
    }
}
#pragma code_seg()
