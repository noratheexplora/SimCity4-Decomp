//@@block 00432900
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4MySimDispatch_VT_00432900 {        // vtable 00a857a4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00432900(int, int);   // +0x0
    virtual int slot1_00432900();   // +0x4
    virtual int slot2_00432900();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
// ---- end generated types ----
struct T323_00432900 { unsigned a, b, c; };
struct N323_00432900 { int p[5]; T323_00432900 v; };
struct M323_00432900 { N323_00432900 *head; unsigned char Find_006C0030(N323_00432900 **out, const int *key); };
struct O323_00432900 { char pad[0x14e]; M323_00432900 map; T323_00432900 *G(T323_00432900 *r, int k); };
#pragma code_seg(".text$00432900")
T323_00432900 *O323_00432900::G(T323_00432900 *r, int k)
{
    int key = k;
    N323_00432900 *it;
    map.Find_006C0030(&it, &key);
    if (it != map.head)
    {
        r->a = it->v.a;
        r->b = it->v.b;
        r->c = it->v.c;
    }
    else
    {
        r->a = 0;
        r->b = 0;
        r->c = 0;
    }
    return r;
}
#pragma code_seg()

