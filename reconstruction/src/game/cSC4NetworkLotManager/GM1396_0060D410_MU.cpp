//@@block 0060D410
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void RZFree887_0060D410(void*);
struct LotObj887_0060D410 { unsigned char type; unsigned char flags; char pad[0x32]; };
struct LotObjVec887_0060D410 { LotObj887_0060D410* b; LotObj887_0060D410* e; LotObj887_0060D410* c; };
struct ILot887_0060D410 { V1 V1 V1 virtual void* GetOcc(); V1 virtual LotObjVec887_0060D410* GetObjs(); };
struct UVec887_0060D410 { unsigned* b; unsigned* e; unsigned* c; __forceinline UVec887_0060D410() { b = 0; e = 0; c = 0; } __forceinline ~UVec887_0060D410() { if (b) RZFree887_0060D410(b); } };
struct ILC887_0060D410 { V16 V4 V4 V1 V1 V1 virtual void GetIDs(LotObj887_0060D410*, UVec887_0060D410*); };
struct Pos887_0060D410 { float x, y, z; __forceinline Pos887_0060D410() {} __forceinline Pos887_0060D410(const float& a, const float& b, const float& c) : x(a), y(b), z(c) {} };
struct IOcc887_0060D410 { V16 V4 V4 V4 virtual void SetIndex(unsigned); };
struct IOM887_0060D410 { V16 V1 virtual IOcc887_0060D410* Create(unsigned, Pos887_0060D410*, int); };
struct IHandler887_0060D410 { V16 V16 V4 virtual void Add(void*); };
struct Rand887_0060D410 { unsigned Uniform(unsigned); };
extern IOM887_0060D410* g_b43d80_0060D410;
extern ILC887_0060D410* g_b43d18_0060D410;
extern IHandler887_0060D410* g_b43d54_0060D410;
extern Rand887_0060D410 g_b44870_0060D410;
extern float g_b44868_0060D410;
struct NLM887_0060D410 {
  V4 V4 virtual void CreateNet_0060D410(ILot887_0060D410*, unsigned, unsigned);
  void GetPos_0060D410(ILot887_0060D410*, LotObj887_0060D410*, Pos887_0060D410*, int*);
  void CreateLotObjects(ILot887_0060D410* lot);
};
#pragma code_seg(".text$0060D410")
void NLM887_0060D410::CreateLotObjects(ILot887_0060D410* lot)
{
    LotObjVec887_0060D410* v = lot->GetObjs();
    if (v)
    {
        IOM887_0060D410* om = g_b43d80_0060D410;
        int i = 0;
        while (i < (unsigned)(v->e - v->b))
        {
            LotObj887_0060D410* c_116 = v->b;
            LotObj887_0060D410* o = &v->b[i];
            if (o->type == 1 && !(o->flags & 1))
            {
                UVec887_0060D410 ids;
                g_b43d18_0060D410->GetIDs(o, &ids);
                unsigned n = ids.e - ids.b;
                if (n)
                {
                    unsigned nc1 = g_b44870_0060D410.Uniform(n);
                    unsigned a_15 = ids.b[nc1];
                    CreateNet_0060D410(lot, i, a_15);
                }
            }
            else
            {
                if (o->type == 4)
                {
                    UVec887_0060D410 ids;
                    g_b43d18_0060D410->GetIDs(o, &ids);
                    int n = ids.e - ids.b;
                    if (n)
                    {
                        unsigned id = ids.b[g_b44870_0060D410.Uniform(n)];
                        int orient;
                        Pos887_0060D410 pos(g_b44868_0060D410, g_b44868_0060D410, g_b44868_0060D410);
                        GetPos_0060D410(lot, o, &pos, &orient);
                        IOcc887_0060D410* occ = om->Create(id, &pos, 1);
                        if (occ)
                        {
                            occ->SetIndex(i);
                        }
                    }
                }
            }
            i++;
        }
    }
    IHandler887_0060D410* c_96 = *(IHandler887_0060D410* volatile*)&g_b43d54_0060D410;
    if (c_96)
    {
        lot = (ILot887_0060D410*)(lot->GetOcc());
        if (lot)
        {
            c_96->Add(lot);
        }
    }
}
#pragma code_seg()




