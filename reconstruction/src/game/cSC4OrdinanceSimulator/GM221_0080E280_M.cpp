struct G221O1_0080E280 { virtual void d0(); virtual void AddRef(); virtual void Rel(); virtual void d3(); virtual void d4(); virtual void d5(); virtual unsigned Key1(int a); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual bool B44(); virtual bool B48(); virtual void d19(); virtual void d20(); virtual bool B54(); virtual void d22(); virtual void d23(); virtual void S60(int a); virtual void S64(int a); };
struct G221O_0080E280 { virtual void d0(); virtual void AddRef(); virtual void Rel(); virtual void d3(); virtual void d4(); virtual void d5(); virtual unsigned Key(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual bool B44(); virtual bool B48(); virtual void d19(); virtual void d20(); virtual bool B54(); virtual void d22(); virtual void d23(); virtual void S60(int a); virtual void S64(int a); };
struct G221Sim_0080E280 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void Add(struct G221O_0080E280* o); virtual void d7(); virtual void d8(); virtual void d9(); virtual void A28(unsigned k); virtual void d11(); virtual void d12(); virtual void A34(unsigned k); };
struct G221R_0080E280 { void* a; bool b; G221R_0080E280() {} G221R_0080E280(const G221R_0080E280& o) : a(o.a), b(o.b) {} };
struct G221Pr_0080E280 { unsigned key; G221O_0080E280* p; };
struct G221T_0080E280 { G221R_0080E280 insert_0080E070(const unsigned* v); };
struct G221M_0080E280 : G221Sim_0080E280 {
    char pad[0x30 - 4]; G221T_0080E280 tree;
    bool AddOrd(G221O_0080E280* o);
};
#pragma code_seg(".text$0080E280")
bool G221M_0080E280::AddOrd(G221O_0080E280* o)
{
    if (o) {
        Add(o);
        o->AddRef();
        G221Pr_0080E280 pr;
        pr.key = o->Key();
        pr.p = o;
        o->AddRef();
        G221R_0080E280 r = tree.insert_0080E070(&pr.key);
        o->Rel();
        o->Rel();
        if (o->B44()) {
            o->S60(0);
            A28(((G221O1_0080E280*)o)->Key1(1));
        }
        if (o->B48()) {
            o->S64(0);
            A34(((G221O1_0080E280*)o)->Key1(1));
        }
        if (!o->B44() && o->B54())
            A28(((G221O1_0080E280*)o)->Key1(1));
        return true;
    }
    return false;
}
#pragma code_seg()
