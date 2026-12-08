//@@block 00552520
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __fastcall sqrt(double);
#pragma intrinsic(sqrt)
struct PGraph;
struct PObj { V16 V16 V16 V1 virtual PGraph* GetGraph(); };
struct PElem { PObj* obj; unsigned char b4, b5, b6, b7; long pad; };
struct PIt { PElem* cur; PElem* first; PElem* last; PElem** node; };
struct PNode { float* pos; PElem* e; };
struct PVec { unsigned int* b; unsigned int* e; unsigned int* c; };
struct PGraph { V1 V1 V1 virtual PNode* Get(unsigned int id, int); V1 virtual void Find(PVec* out, int b7, float* pos, unsigned char b5, unsigned char b4, float radius); };
struct PCost { V16 V4 V4 V1 V1 V1 virtual unsigned short Cost(PObj* o, unsigned int id); };
extern PCost* gPCost;
extern float gPCostScale;
static __forceinline float PLen(float* a, float* b) { float x = a[0] - b[0]; float y = a[1] - b[1]; float z = a[2] - b[2]; return (float)sqrt(x * x + y * y + z * z); }
struct PAuto {
    V16 V4 V4 V4 V1 V1 V1 V1 virtual bool v7c(int);
    V64 V64 V4 V4 V1 virtual bool v2a4(PIt next, PElem* e, float* a, float* b);
    bool PickNearest(PIt it, float* pos, unsigned int* outId, float* outDist);
};
#define PB ((char*)this)
#pragma code_seg(".text$00552520")
bool PAuto::PickNearest(PIt it, float* pos, unsigned int* outId, float* outDist)
{
    int b7;
    PElem* c_111 = *(PElem* volatile*)&it.cur;
    PIt nx;
    b7 = c_111->b7 & 0xf;
    unsigned char b4 = c_111->b4;
    unsigned char b5 = c_111->b5;
    bool found = false;
    PGraph* g = c_111->obj->GetGraph();
    float radius = 32.0f;
    if (!v7c(0x40))
    {
        radius = 4.0f;
    }
    PVec v;
    g->Find(&v, b7, pos, b5, b4, radius);
    bool ret;
    if (v.b != v.e)
    {
        *outId = 0;
        unsigned int* c_231 = v.b;
        if (v.e - c_231 == 1)
        {
            unsigned int id = *v.b;
            *outId = id;
            float* np = g->Get(id, 0)->pos;
            ret = true;
            *outDist = PLen(np, pos);
            goto done;
        }
        *outDist = 3.4028235e38f;
        for (unsigned int* p = v.b; p != v.e; ++p)
        {
            unsigned int id;
            id = *p;
            PNode* n = g->Get(id, 0);
            float d = PLen(n->pos, pos);
            PObj* a_38 = c_111->obj;
            PIt end = *(PIt*)(PB + 0x214);
            if (!(c_111 == end.cur))
            {
                nx.cur = c_111 + 1;
                PIt end2 = *(PIt*)(PB + 0x214);
                nx = it;
                if (nx.cur == nx.last)
                {
                    PElem** c_232 = nx.node;
                    nx.node = it.node + 1;
                    nx.first = *nx.node;
                    nx.last = nx.first + 10;
                    nx.cur = nx.first;
                }
                if (nx.cur != end2.cur)
                {
                    float a, b;
                    PIt c_450 = nx;
                    if (!v2a4(c_450, n->e - 1, &a, &b))
                    {
                        continue;
                    }
                    d += b;
                }
            }
            PObj* c_543 = *(PObj* volatile*)&a_38;
            PObj* c_449 = *(PObj* volatile*)&a_38;
            float cost = (float)gPCost->Cost(c_449, id) * gPCostScale + d;
            if (cost >= 0.0f)
            {
                if (cost < *outDist)
                {
                    *outDist = cost;
                    found = true;
                    *outId = id;
                }
            }
        }
    }
    ret = found;
    done:
    if (!v.b)
    {
        return ret;
    }
    operator delete(v.b);
    return ret;
}
#pragma code_seg()
