//@@block 006837D0
typedef unsigned int size_t;
void *operator new(size_t);
struct I0_6837D0_006837D0 { virtual bool QueryInterface(unsigned, void **) = 0; virtual unsigned AddRef() = 0; virtual unsigned Release() = 0; };
struct cRZRefCount_6837D0_006837D0 { cRZRefCount_6837D0_006837D0(); virtual ~cRZRefCount_6837D0_006837D0(); int count; };
struct X_6837D0_006837D0 { X_6837D0_006837D0(const X_6837D0_006837D0 &); int d[4]; };
struct Obj_6837D0_006837D0 : I0_6837D0_006837D0, cRZRefCount_6837D0_006837D0 {
    X_6837D0_006837D0 x;
    Obj_6837D0_006837D0(const X_6837D0_006837D0 &o) : x(o) {}
    bool QueryInterface(unsigned, void **);
    unsigned AddRef();
    unsigned Release();
};
struct P_6837D0_006837D0 {
    int pad[3];
    X_6837D0_006837D0 x;
    bool Create(I0_6837D0_006837D0 **out);
};
#pragma code_seg(".text$006837D0")
bool P_6837D0_006837D0::Create(I0_6837D0_006837D0 **out)
{
    Obj_6837D0_006837D0 *p = new Obj_6837D0_006837D0(x);
    if (p)
    {
        p->AddRef();
        *out = p;
        return true;
    }
    return false;
}
#pragma code_seg()



