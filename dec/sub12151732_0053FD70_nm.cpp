#include <vector>
#include <hash_map>
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct PIPt;
__forceinline float DistR(const PIPt &a, const PIPt &b);
__forceinline float DistV(PIPt a, PIPt b);
struct PIPt { float x, y, z; float Len2() const { return x*x+y*y+z*z; } };
__forceinline PIPt operator-(const PIPt &a, const PIPt &b) { PIPt r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }
struct PIVec : std::vector<PIPt> { void PushBack_0050da30(const PIPt *p); };
typedef std::hash_map<unsigned long, PIVec> PIMap;
__forceinline float DistR(const PIPt &a, const PIPt &b) { float dx = a.x - b.x; float dy = a.y - b.y; float dz = a.z - b.z; return (float)sqrt(dx * dx + dy * dy + dz * dz); }
__forceinline float DistV(PIPt a, PIPt b) { float dx = a.x - b.x; float dy = a.y - b.y; float dz = a.z - b.z; return (float)sqrt(dx * dx + dy * dy + dz * dz); }
__forceinline float DistD(const PIPt &a, const PIPt &b) { PIPt d = a - b; return (float)sqrt(d.x * d.x + d.y * d.y + d.z * d.z); }
struct TRect { int x0, y0, x1, y1; };
struct TRc { V4 V4 V1 V1 V1 virtual void v11(TRect *r); };
struct TNet { V1 V1 V1 virtual std::vector<PIPt> *v3(unsigned long key, int f); };
struct TOcc { V16 V16 V16 virtual TRc *v48(); virtual TNet *v49(); };
struct cSC4PathInfo {
    V16 virtual bool v16();
    char pad04[0x18];
    PIMap m;
    void MakeTunnelPaths_0053FD70(TOcc *a, TOcc *b);
};
#pragma code_seg(".text$0053FD70")
void cSC4PathInfo::MakeTunnelPaths_0053FD70(TOcc *a, TOcc *b)
{
    TRect ra, rb;
    a->v48()->v11(&ra);
    b->v48()->v11(&rb);
    unsigned char dir = 0;
    if (ra.x0 < rb.x0) dir = 2;
    else if (ra.y0 < rb.y0) dir = 3;
    else if (ra.x0 > rb.x0) dir = 0;
    else if (ra.y0 > rb.y0) dir = 1;
    TNet *net = b->v49();
    if (net)
    {
        PIMap::iterator it;
        for (it = m.begin(); it != m.end(); ++it)
        {
            if ((unsigned char)(*it).first == dir)
            {
                PIVec &v = (*it).second;
                std::vector<PIPt> *src = net->v3((*it).first, 0);
                if (src && !src->empty())
                {
                    PIPt first = src->front();
                    if (DistV(v.back(), first) > 1.0f)
                        v.PushBack_0050da30(&first);
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0053FD70
