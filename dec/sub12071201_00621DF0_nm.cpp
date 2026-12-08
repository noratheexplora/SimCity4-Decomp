//@@block 00621DF0
#include <vector>
struct Conv { int v; void Convert(void* out); };
extern const signed char g_tblF4_b0b3f4[];
extern const signed char g_tblD8_b0b3d8[];
extern const char g_tblC8_b0b3c8[];
__forceinline char MapCode(unsigned char b) { return g_tblC8_b0b3c8[g_tblF4_b0b3f4[b] * 5 - g_tblD8_b0b3d8[b]]; }
struct InA { unsigned char code; char pad[3]; Conv a; Conv b; };
struct OutA { char code; int a; int b; OutA() {} OutA(const OutA &o) { code = o.code; a = o.a; b = o.b; } };
struct InB { int k; unsigned char code; unsigned char s; char pad[2]; };
struct OutB { int k; char code; char s; OutB() {} OutB(const OutB &o) { code = o.code; k = o.k; s = o.s; } };
typedef std::vector<OutA> VecA;
typedef std::vector<OutB> VecB;
struct OutAll { int pad0; VecA va; VecB vb; };
struct CodeSet {
    int pad0; InA* ab; InA* ae; int padc; InB* bb; InB* be;
    void Export(OutAll* out);
};
#pragma code_seg(".text$00621DF0")
void CodeSet::Export(OutAll* out)
{
    void *a_27;
    ((Conv*)this)->Convert(out);
    InA* p = ab;
    InA* c_28 = ae;
    for (; p != c_28; ++p)
    {
        OutA t;
        t.a = 0;
        t.b = 0;
        unsigned char a_70 = p->code;
        t.code = MapCode(a_70);
        p->a.Convert(&t.a);
        a_27 = &t.b;
        p->b.Convert(a_27);
        out->va.push_back(t);
    }
    InB* q = bb;
    InB* c_214 = be;
    for (; q != c_214; q++)
    {
        OutB t;
        t.code = MapCode((q->code));
        t.k = q->k;
        t.s = q->s ^ 0x80;
        out->vb.push_back(t);
    }
}
#pragma code_seg()



// submitted: e1-a; model claude-opus-5-5
// improves: 00621DF0
