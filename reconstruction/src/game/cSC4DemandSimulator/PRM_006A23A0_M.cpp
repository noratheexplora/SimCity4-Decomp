//@@block 006A23A0
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct DKey { uint t, g, i; };
struct DVal { V4 virtual uint Count(); V64 V16 V16 V1 V1 virtual uint* Data(); };
struct DProp { V4 V1 virtual DVal* Value(); };
struct DEx { V4 V4 V1 virtual DProp* Get(uint); };
struct DRes { V1 V1 virtual void Release(); V4 virtual DEx* Exemplar(); };
struct DMgr { V1 V1 V1 virtual char Load(DKey*, uint, DRes**, int, int); };
extern DMgr* DAT_00b43ca8;
struct DOut { int f0; float a, b, c; };
#pragma code_seg(".text$006A23A0")
void __stdcall CalculateJobsPerUnitOfDemand(DOut* out, int group, int type)
{
    DKey key;
    DRes* res;
    key.i = group + type;
    *(int*)&out->a = 0;
    *(int*)&out->b = 0;
    *(int*)&out->c = 0;
    key.t = 0x6534284a;
    key.g = 0xc7bb4816;
    res = 0;
    if (DAT_00b43ca8->Load(&key, 0xa52160f5, &res, 0, 0))
    {
        DEx* ex = res->Exemplar();
        if (ex)
        {
            DProp* prop = ex->Get(0x47bb3f30);
            if (prop)
            {
                DVal* v = prop->Value();
                uint* data = v->Data();
                group = (int)(v->Count());
                for (uint i = 0; i < group; i++)
                {
                    int id = data[i];
                    uint val = data[i + 1];
                    i++;
                    if (id == type + 0x2010)
                    {
                        out->a = (float)val * 0.01f;
                    }
                    else
                    {
                        if (id == type + 0x2020)
                        {
                            out->b = (float)val * 0.01f;
                        }
                        else
                        {
                            if (id == type + 0x2030)
                            {
                                out->c = (float)val * 0.01f;
                            }
                        }
                    }
                }
            }
        }
    }
    if (res)
    {
        res->Release();
    }
}
#pragma code_seg()
