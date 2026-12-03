void __cdecl Del_0090CF63_006AC3F0(void *p);
struct Tag_006AC3F0_006AC3F0 { Tag_006AC3F0_006AC3F0() {} };
struct V_006AC3F0_006AC3F0 {
    int a, b;
    void Asg_00408A70_006AC3F0(int first, int second, const Tag_006AC3F0_006AC3F0 &t);
    V_006AC3F0_006AC3F0 &operator=(const V_006AC3F0_006AC3F0 &o)
    {
        if (&o != this)
            Asg_00408A70_006AC3F0(o.a, o.b, Tag_006AC3F0_006AC3F0());
        return *this;
    }
};
struct Nd_006AC3F0_006AC3F0 { int pad; V_006AC3F0_006AC3F0 v; };
struct Tmp_006AC3F0_006AC3F0 {
    void *vt; void *mem; int rest[6];
    Nd_006AC3F0_006AC3F0 *Find_00603580(int a, int b, int c);
    ~Tmp_006AC3F0_006AC3F0() { vt = (void *)0xa80810; if (mem) Del_0090CF63_006AC3F0(mem); }
};
struct S_006AC3F0_006AC3F0 {
    char pad[0x18]; V_006AC3F0_006AC3F0 vec; char pad2[0x28 - 0x20]; int f28; int f2c;
    void F(int a, int b);
};
#pragma code_seg(".text$006AC3F0")
void S_006AC3F0_006AC3F0::F(int a, int b)
{
    Tmp_006AC3F0_006AC3F0 t;
    f2c = a;
    f28 = b;
    Nd_006AC3F0_006AC3F0 *n = t.Find_00603580(a, b, 1);
    V_006AC3F0_006AC3F0 *p = n ? &n->v : 0;
    vec = *p;
}
#pragma code_seg()
