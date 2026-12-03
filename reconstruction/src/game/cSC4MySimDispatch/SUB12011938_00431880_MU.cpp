struct cRect_00431880 { int x1, y1, x2, y2; };
struct cOccupant_00431880 {  virtual void d0_00431880(); virtual void d1_00431880(); virtual void d2_00431880(); virtual void d3_00431880(); virtual void d4_00431880(); virtual void d5_00431880(); virtual void d6_00431880(); virtual void d7_00431880(); virtual void d8_00431880(); virtual void d9_00431880(); virtual void d10_00431880(); virtual void d11_00431880(); virtual void d12_00431880(); virtual void d13_00431880(); virtual void GetBounds(cRect_00431880 *r); };
struct cOccupantSource_00431880 {  virtual void d0_00431880(); virtual void d1_00431880(); virtual void d2_00431880(); virtual void d3_00431880(); virtual void d4_00431880(); virtual void d5_00431880(); virtual cOccupant_00431880 *GetAt(int x, int y, int z); virtual void d7_00431880(); virtual void d8_00431880(); virtual void d9_00431880(); virtual void d10_00431880(); virtual void d11_00431880(); virtual void d12_00431880(); virtual void d13_00431880(); virtual cOccupant_00431880 *GetById(int id); };
struct cOccupantRef_00431880 { int id; int pad[2]; int x; int y; };
extern cOccupantSource_00431880 *DAT_00b43d08_00431880;
#pragma code_seg(".text$00431880")
cRect_00431880 __stdcall G198_00431880_00431880(const cOccupantRef_00431880 *ref)
{
    cOccupantSource_00431880 *src = DAT_00b43d08_00431880;
    cOccupant_00431880 *o = ref->id ? src->GetById(ref->id) : src->GetAt(ref->x, ref->y, 0);
    cRect_00431880 r;
    if (o)
        o->GetBounds(&r);
    else
    {
        int x = ref->x;
        int y = ref->y;
        r.x1 = x; r.y1 = y; r.x2 = x; r.y2 = y;
    }
    return r;
}
#pragma code_seg()
// submitted: wave8-a; model claude-opus-5-5
