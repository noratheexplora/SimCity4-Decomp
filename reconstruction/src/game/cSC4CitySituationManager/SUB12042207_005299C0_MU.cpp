//@@block 005299C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define GV_005299C0(T,a) (*(T*)(a))
#define FLD_005299C0(T,p,o) (*(T*)((char*)(p)+(o)))
struct O845f_005299C0 { V1 virtual void AddRef(); virtual void Release(); };
struct Rect845f_005299C0 { int x0, z0, x1, z1; };
struct Foot845f_005299C0 { V4 V4 V4 V1 V1 virtual void GetBounds(Rect845f_005299C0 *); };
struct Occm845f_005299C0 { V4 V4 V4 V1 V1 virtual Foot845f_005299C0 *Get(O845f_005299C0 *); };
struct City845f_005299C0 { V16 V16 V4 V1 V1 virtual int GetGroup(); V1 V1 V1 virtual int GetA(); virtual unsigned GetLim(); };
struct Pt845f_005299C0 { unsigned short x, z; };
struct HS845f_005299C0 { char pad[0x10]; int count; void Resize_00526510(int); void Insert_005260c0(void *, Pt845f_005299C0 *); };
struct Sit845f_005299C0 {
    O845f_005299C0 *FindOccupantByGroup_00528360_005299C0(int);
    void AddCellsToCoverage_00528140_005299C0(Rect845f_005299C0 *, unsigned, int);
    void InitLotCoverageCells();
};
#pragma code_seg(".text$005299C0")
void Sit845f_005299C0::InitLotCoverageCells()
{
    O845f_005299C0 *o = FindOccupantByGroup_00528360_005299C0(FLD_005299C0(City845f_005299C0 *, this, 0x9f4)->GetGroup());
    if (o)
    {
        o->AddRef();
        Occm845f_005299C0 *g = GV_005299C0(Occm845f_005299C0 *, 0xb43d08);
        if (g)
        {
            Foot845f_005299C0 *f = g->Get(o);
            if (f)
            {
                int a = FLD_005299C0(City845f_005299C0 *, this, 0x9f4)->GetA();
                unsigned lim = FLD_005299C0(City845f_005299C0 *, this, 0x9f4)->GetLim();
                Rect845f_005299C0 r;
                f->GetBounds(&r);
                unsigned cnt = 0;
                for (int x = r.x0; x <= r.x1; x++)
                {
                    int z = r.z0;
                    if (z <= r.z1)
                    {
                        Pt845f_005299C0 pt;
                        pt.x = (unsigned short)x;
                        HS845f_005299C0 *hs = &FLD_005299C0(HS845f_005299C0, this, 0xaa8);
                        do
                        {
                            pt.z = (unsigned short)z;
                            hs->Resize_00526510(hs->count + 1);
                            struct { void *n; void *h; bool b; } ret;
                            hs->Insert_005260c0(&ret, &pt);
                            ++cnt;
                            if (lim > 0)
                            {
                                if (cnt >= lim)
                                {
                                    break;
                                }
                            }
                        }
                        while (++z <= r.z1);
                    }
                }
                AddCellsToCoverage_00528140_005299C0(&r, cnt, a);
            }
        }
        o->Release();
    }
}
#pragma code_seg()


// submitted: draft8-b; model claude-opus-5-5
