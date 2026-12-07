//@@block 006B1C70
#include <map>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct FlV3_006B1C70 { float x, y, z; };
struct FlInfo_006B1C70 { char p0[0xc]; bool bc; char pd[0x2c - 0xd]; float f2c; char p30[0x40 - 0x30]; float f40, f44; };
typedef std::map<unsigned int, int> FlMap_006B1C70;
extern FlMap_006B1C70 g_floraInfo_b49050_006B1C70;
extern float g_b49040_006B1C70;
struct FlOcc_006B1C70 { V1 V1 virtual void Release(); V4 V1 V1 V1 virtual void GetBounds(FlV3_006B1C70 *mn, FlV3_006B1C70 *mx); };
struct FlLNode_006B1C70 { FlLNode_006B1C70 *next, *prev; FlOcc_006B1C70 *occ; };
struct FlList_006B1C70 { FlLNode_006B1C70 *head; FlList_006B1C70(); ~FlList_006B1C70(); };
struct FlTerrain_006B1C70 { V16 V1 V1 virtual float Height(float x, float z, bool *water); };
struct FlWater_006B1C70 { V16 V4 V4 V1 V1 virtual void Color(float x, float z, FlV3_006B1C70 *out); V1 V1 virtual float Level(); };
struct FlOccMgr_006B1C70 { V16 V16 V4 virtual void Query(FlList_006B1C70 *l, FlV3_006B1C70 *mn, FlV3_006B1C70 *mx, int t, int f); };
struct FlG_006B1C70 { V64 V16 V4 V4 V1 virtual float SizeX(); virtual float SizeZ(); };
extern FlG_006B1C70 *g_city_b43cec_006B1C70;
bool __cdecl BoundingBoxesIntersect_006B1C70(FlV3_006B1C70 *a, FlV3_006B1C70 *b, FlV3_006B1C70 *c, FlV3_006B1C70 *d, int e, int f);
struct cSC4FloraSimulator_006B1C70 {
    char p0[0x14];
    FlOccMgr_006B1C70 *m14;
    char p18[8];
    FlWater_006B1C70 *m20;
    FlTerrain_006B1C70 *m24;
    int m28;
    bool LocationIsOKForNewFlora(unsigned type, float x, float z, FlOcc_006B1C70 *ignore);
};
__forceinline FlInfo_006B1C70 *FlGetData_006B1C70(unsigned t)
{
    FlMap_006B1C70::iterator it = g_floraInfo_b49050_006B1C70.find(t);
    if (it != g_floraInfo_b49050_006B1C70.end())
        return (FlInfo_006B1C70 *)(*it).second;
    return 0;
}
struct cSC4FloraSimulator_006B1C70;

__forceinline bool ColorOK_006B1C70(FlWater_006B1C70* w, float x, float z, FlInfo_006B1C70* info)
{
    FlV3_006B1C70 c;
    c.x = g_b49040_006B1C70;
    c.y = g_b49040_006B1C70;
    c.z = g_b49040_006B1C70;
    w->Color(x, z, &c);
    return 1.0f - info->f2c < c.y;
}
#pragma code_seg(".text$006B1C70")
bool cSC4FloraSimulator_006B1C70::LocationIsOKForNewFlora(unsigned type, float x, float z, FlOcc_006B1C70 *ignore)
{
    bool ok = false;
    FlInfo_006B1C70 *info = FlGetData_006B1C70(type);
    if (info)
    {
        bool water = false;
        float h = m24->Height(x, z, &water);
        float lvl = m20->Level();
        if (water)
            ok = true;
        else if (h >= lvl || info->bc)
        {
            FlV3_006B1C70 c;
            c.x = g_b49040_006B1C70;
            c.y = g_b49040_006B1C70;
            c.z = g_b49040_006B1C70;
            m20->Color(x, z, &c);
            if (1.0f - info->f2c < c.y)
                ok = true;
        }
        if (ok)
        {
            FlV3_006B1C70 mn, mx;
            float r = info->f40;
            mn.x = x - r;
            mn.y = h - 16.0f;
            mn.z = z - r;
            mx.x = x + r;
            mx.y = h + info->f44;
            mx.z = r + z;
            if (mn.x < 0.0f || mn.z < 0.0f || g_city_b43cec_006B1C70->SizeX() < mx.x || g_city_b43cec_006B1C70->SizeZ() < mx.z)
                return false;
            FlList_006B1C70 list;
            m14->Query(&list, &mn, &mx, m28, -1);
            FlLNode_006B1C70 *head = list.head;
            for (FlLNode_006B1C70 *n = head->next; n != head; n = n->next)
            {
                FlOcc_006B1C70 *o = n->occ;
                if (ok && o != ignore)
                {
                    FlV3_006B1C70 a, b;
                    o->GetBounds(&a, &b);
                    if (BoundingBoxesIntersect_006B1C70(&mn, &mx, &a, &b, 0, 0))
                        ok = false;
                }
                o->Release();
            }
        }
    }
    return ok;
}
#pragma code_seg()
// submitted: wave22-c; model claude-opus-5-5
