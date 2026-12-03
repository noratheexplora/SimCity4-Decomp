//@@block 005EE580
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
template <class T> struct W_prmw_005EE580 { T v; W_prmw_005EE580() {} W_prmw_005EE580(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_005EE580 &operator=(T x) { v = x; return *this; } };
struct IMsg_005EE580 { V4 virtual unsigned GetType(); V4 V4 V4 V1 V1 virtual unsigned GetData(); };
struct IEff_005EE580 { V1 V1 virtual void Release(); V4 V4 V4 virtual void Stop(int h); V1 virtual void SetT(int h, float t); };
struct ISub_005EE580 { V4 virtual void Add(); virtual bool Ok(); };
struct PropOcc_005EE580 { bool PlaceInOccupantManager(int a); };
struct Decal_005EE580 {
    char p0[0x33]; W_prmw_005EE580<unsigned char> b33; char p34[0x64 - 0x34]; int i64; char p68[0x80 - 0x68];
    float f80, f84, f88, f8c; char b90; char p91[3]; IEff_005EE580 *p94;
    bool DoMessage(IMsg_005EE580 *m);
};
#pragma code_seg(".text$005EE580")
bool Decal_005EE580::DoMessage(IMsg_005EE580 *m)
{
    if (m->GetType() != 0x86ad10ee)
    {
        return false;
    }
    float t;
    *(unsigned *)&t = m->GetData();
    int h = i64;
    if (h != -1)
    {
        if ((b33 & 2))
        {
            if (f8c != 0.0f)
            {
                t = t * f8c * 0.001f + f84;
                f84 = t;
                if ((t - f88) * f8c >= 0.0f)
                {
                    switch (b90)
                    {
                        case 0:
                        p94->SetT(h, f80);
                        return true;
                        case 1:
                        {
                            p94->Stop(h);
                            IEff_005EE580 *p = p94;
                            if (p)
                            {
                                p94 = 0;
                                p->Release();
                            }
                            i64 = -1;
                            return true;
                        }
                        case 2:
                        {
                            ISub_005EE580 *s = (ISub_005EE580 *)((char *)this + 4);
                            if (s->Ok())
                            {
                                ((PropOcc_005EE580 *)((char *)this - 4))->PlaceInOccupantManager(0);
                                s->Add();
                                return true;
                            }
                            break;
                        }
                    }
                }
                else
                {
                    f80 = t;
                    p94->SetT(h, t);
                }
            }
        }
    }
    return true;
}
#pragma code_seg()
