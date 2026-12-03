//@@block 0069F260
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V1 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct V69_0069F260 { float x, y, z; };
struct Q69_0069F260 { V64 V16 V4 V4 V1  V1 virtual unsigned char* Data(); };
struct P69_0069F260 { V4 V1 virtual Q69_0069F260* Get(); };
struct A69_0069F260 { V4 V4 V1 virtual P69_0069F260* Find(unsigned); };
struct O69_0069F260 { V4 V1 V1 virtual A69_0069F260* Prop(); V1 virtual void GetPos(V69_0069F260*); };
struct G69_0069F260 {
    V4 V4 V1 V1 virtual int Size(); V1 virtual int S30(); virtual int S34();
    V4 V1 virtual void ToCell(float, float, int*, int*); V4 virtual int S60();
};
void FUN_005e3d80_0069F260(int, int, int, int, int, float, float, int);
struct T69_0069F260 { char pad[0x60]; G69_0069F260* m60; void DoOccupantChanged(O69_0069F260* occ, bool add); };
#pragma code_seg(".text$0069F260")
void T69_0069F260::DoOccupantChanged(O69_0069F260* occ, bool add)
{
    P69_0069F260* p = occ->Prop()->Find(0xca5b9306);
    if (p)
    {
        unsigned char* d = p->Get()->Data();
        int amt;
        if (add)
        {
            amt = d[0];
        }
        else
        {
            amt = -(int)d[0];
        }
        float r = (float)(int)d[1];
        r = r / (float)m60->Size();
        V69_0069F260 pos;
        occ->GetPos(&pos);
        int x, z;
        m60->ToCell(pos.x, pos.z, &x, &z);
        FUN_005e3d80_0069F260(m60->S60(), m60->S30(), m60->S34(), x, z, r, (float)amt, 0);
    }
}
#pragma code_seg()





