struct G179_Srv_0058F690 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void Send(void* a, int b); };
struct G179_E_0058F690 { int a; int b; int c; int d; };
struct G179_H_0058F690 { void Clr(); };
struct G179_V_0058F690 { G179_E_0058F690 *b; G179_E_0058F690 *e; unsigned size() const { return e - b; } G179_E_0058F690& operator[](unsigned n) { return b[n]; } };
extern G179_Srv_0058F690* DAT_00b43ccc;
struct G179_S_0058F690 {
    char pad0[0xfc]; G179_V_0058F690 v; char pad1[0xc6c - 0x104]; G179_H_0058F690 h1; char pad2[0xc80 - 0xc6c - 1]; G179_H_0058F690 h2;
    void Tail();
    void BeginCollection();
};
#pragma code_seg(".text$0058F690")
void G179_S_0058F690::BeginCollection()
{
    G179_Srv_0058F690* srv = DAT_00b43ccc;
    if (srv) {
        for (unsigned i = 0; i < v.size(); i++) {
            char* p = (char*)this - 0x94;
            void* q = p ? (char*)this - 0x8c : 0;
            srv->Send(q, v[i].a);
        }
    }
    h1.Clr();
    h2.Clr();
    Tail();
}
#pragma code_seg()
