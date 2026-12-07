#include <vector>
#include <map>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Ent_0068CE00 { unsigned key; int x; unsigned type; int y; int val; };
extern Ent_0068CE00 g_b0d150_0068CE00[];
typedef std::map<unsigned, unsigned short> CntMap_0068CE00;
typedef std::vector<CntMap_0068CE00> CntVec_0068CE00;
struct Rect4_0068CE00 { int x0, z0, x1, z1; };
struct ILotC_0068CE00 { V4 V4 V4 V1 V1 virtual void GetRect(Rect4_0068CE00* r); V16 V4 V4 V1 V1 virtual int GetH(); V4 V1 V1 virtual int Has(); V4 V1 virtual CntVec_0068CE00* GetVec(); };
struct ITerr_0068CE00 { V4 V1 virtual int GetHeight(int x, int z); };
extern ITerr_0068CE00* g_b43d88_0068CE00;
struct Curve_0068CE00 { float GetOutputValue(float v); };
struct CDemand_0068CE00 { char pad[0x100]; Curve_0068CE00* curve; char Fn(ILotC_0068CE00* lot); };
__forceinline char Clamp8_0068CE00(int v) { char c; if (v > 127) c = 127; else if (v < -127) c = -127; else c = (char)v; return c; }
__forceinline char ClampE_0068CE00(int v) { if (v > 127) return 127; if (v < -127) return -127; return (char)v; }
#pragma code_seg(".text$0068CE00")
char CDemand_0068CE00::Fn(ILotC_0068CE00* lot)
{
    char r = -128;
    if (lot->Has())
    {
        int total = 0;
        int sum = 0;
        bool found = false;
        CntVec_0068CE00& v = *lot->GetVec();
        for (CntVec_0068CE00::iterator it = v.begin(); it != v.end(); ++it)
        {
            for (CntMap_0068CE00::iterator m = it->begin(); m != it->end(); ++m)
            {
                unsigned key = (*m).first;
                int c = (*m).second;
                int i = 0;
                int val = 0;
                while (g_b0d150_0068CE00[i].key)
                {
                    if (key == g_b0d150_0068CE00[i].key)
                    {
                        val = g_b0d150_0068CE00[i].val;
                        if (g_b0d150_0068CE00[i].type <= 2)
                            found = true;
                        break;
                    }
                    i++;
                }
                sum += val * c;
                total += c;
            }
        }
        if (!found)
            return -128;
        if (total > 0)
        {
            int avg = sum / total;
            if (avg > 127)
                r = 127;
            else if (avg < -127)
                r = -127;
            else
                r = (char)avg;
            if (curve)
            {
                Rect4_0068CE00 rc;
                lot->GetRect(&rc);
                int cx = (rc.x0 + rc.x1) / 2;
                int cz = (rc.z1 + rc.z0) / 2;
                int h = lot->GetH() - 2;
                int t = g_b43d88_0068CE00->GetHeight(cx, cz) - 2;
                int v2 = (int)curve->GetOutputValue((float)(t - h)) + r;
                if (v2 > 127)
                    r = 127;
                else if (v2 < -127)
                    r = -127;
                else
                    r = (char)v2;
            }
        }
    }
    return r;
}
#pragma code_seg()
// submitted: draft6-a; model claude-opus-5-5
