//@@block 00568CE0
#ifndef VP_
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl fabs(double);
#pragma intrinsic(sqrt, fabs)
struct CF_V3 { float x, y, z; };
struct CF_Model { V4 V4 V1 V1 virtual void GetBox(CF_V3* mn, CF_V3* mx); };
struct CF_Bld { V1 V1 virtual void Release(); virtual CF_Model* GetModel(); V4 V1 virtual int GetDir(); };
struct CF_Occ { virtual bool QI(unsigned id, void* pp); V4 V1 V1 V1 virtual void GetPosition(CF_V3* p); };
struct CF_Sim { V16 V4 V4 V4 V1 virtual float GetY(); };
extern CF_Sim* g_b43cf4;
extern const int g_b0a18c;
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$00568CE0")
bool __stdcall CF_GetFrontPoint(CF_Occ* occ, CF_V3* pos, CF_V3* dir, bool side)
{
    if (!occ)
    {
        return false;
    }
    CF_V3* c_1 = *(CF_V3* volatile*)&pos;
    occ->GetPosition(c_1);
    c_1->y = g_b43cf4->GetY();
    CF_Occ* c_581 = occ;
    CF_V3 dirs[4] = { { 0.0f, 0.0f, 1.0f }, { -1.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, -1.0 }, { 1.0f, 0.0f, 0.0f } };
    {
        CF_Bld* b = 0;
        {
            CF_Occ* c_43 = c_581;
            if (c_43->QI(0xe9793a65, &b))
            {
                CF_Bld* c_61 = b;
                if (c_61)
                {
                    CF_Bld* volatile c_847 = c_61;
                    long idx = c_847->GetDir();
                    CF_V3 mn;
                    CF_V3 mx;
                    c_847->GetModel()->GetBox(&mn, &mx);
                    CF_V3 d;
                    d.x = dirs[idx].x;
                    d.y = dirs[idx].y;
                    dir->x = d.x;
                    dir->z = d.z;
                    d.z = dirs[idx].z;
                    dir->y = d.y;
                    float len;
                    if ((float)fabs(dir->x) > (float)fabs(dir->z))
                    {
                        len = mx.x - mn.x;
                    }
                    else
                    {
                        len = mx.z - mn.z;
                    }
                    const float c_846 = g_b0a18c;
                    float inv = c_846 / sqrt(d.x * d.x + d.y * d.y + d.z * d.z);
                    CF_V3 n;
                    n.x = d.x * inv;
                    dir->x = n.x;
                    n.y = d.y * inv;
                    dir->y = n.y;
                    n.z = d.z * inv;
                    dir->z = n.z;
                    CF_V3 off;
                    if (side)
                    {
                        float nz = -dir->z;
                        float nx;
                        nx = -dir->x;
                        CF_V3 v;
                        v.y = 0.0f;
                        v.z = nx;
                        *W_addr(v.x) = -nz;
                        const float c_24 = c_846;
                        float il = c_24 / (float)sqrt(v.x * v.x + v.y * v.y + v.z * v.z);
                        v.y = v.y * il;
                        v.z = v.z * il;
                        v.x = v.x * il;
                        float l3 = len * 0.333333f;
                        off.x = v.x * l3;
                        off.y = v.y * l3;
                        off.z = v.z * l3;
                    }
                    else
                    {
                        float l2 = len * 0.5f;
                        off.x = n.x * l2;
                        off.y = n.y * l2;
                        off.z = n.z * l2;
                    }
                    c_1->x = off.x + c_1->x;
                    c_1->y = off.y + c_1->y;
                    c_1->z = off.z + c_1->z;
                    CF_Bld* c_337 = *(CF_Bld* volatile*)&c_61;
                    if (c_337)
                    {
                        c_337->Release();
                    }
                    return true;
                }
                else
                {
                    return false;
                }
            }
        }
        if (!b)
        {
            return false;
        }
        b->Release();
    }
    return false;
}
#pragma code_seg()
