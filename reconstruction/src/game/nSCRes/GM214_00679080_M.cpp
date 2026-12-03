#pragma intrinsic(memcmp)
extern "C" int __cdecl memcmp(const void *, const void *, unsigned);
extern "C" __declspec(noreturn) void __stdcall G214_Throw_009EF84F(void *ex, void *ti);
extern char DAT_00b024f4[];
extern char DAT_00aaeb28[];
extern char DAT_00aae8b8[];
void __cdecl G214_Exc_0067A250(void *ex, const char *msg);
struct G214_S_00679080 { char *b, *e; };
struct G214_E_00679080 { int vp; G214_S_00679080 s; };
struct G214_V_00679080 { G214_E_00679080 *b, *e, *cap; };
struct G214_VV_00679080 {
    G214_V_00679080 *b, *e, *cap;
    void Copy_0051FE90(G214_V_00679080 *dst, const G214_V_00679080 &src);
};
struct G214_M_00679080 {
    char pad[0x20]; G214_V_00679080 *pb; G214_V_00679080 *pe; G214_V_00679080 *pcap;
    void Add(const G214_V_00679080 *v);
};
struct G214_Q_00679080 {
    G214_V_00679080 *pb, *pe, *pcap;
    void Ins_00678460(G214_V_00679080 *pos, const G214_V_00679080 *x, const void *tag, unsigned n, int atend);
};
struct G214_Cp_00679080 { void Ctor_0051FE90(const G214_V_00679080 &src); };
#pragma code_seg(".text$00679080")
void G214_M_00679080::Add(const G214_V_00679080 *v)
{
    G214_S_00679080 *s = v->b ? &v->b->s : 0;
    if (s->e - s->b == 6 && memcmp(s->b, DAT_00aae8b8, 6) == 0) {
        char ex[0x1c];
        G214_Exc_0067A250(ex, DAT_00aaeb28);
        G214_Throw_009EF84F(ex, DAT_00b024f4);
    }
    G214_Q_00679080 *q = (G214_Q_00679080 *)((char *)this + 0x20);
    if (q->pe != q->pcap) {
        if (q->pe) ((G214_Cp_00679080 *)q->pe)->Ctor_0051FE90(*v);
        q->pe++;
        return;
    }
    q->Ins_00678460(q->pe, v, &v, 1, 1);
}
#pragma code_seg()
