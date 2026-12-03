//@@block 00514E70
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct V3_4E70_00514E70 { float x, y, z; };
struct V2_4E70_00514E70 { float x, y; };
char FUN_005d74d0_00514E70(const V2_4E70_00514E70&, const V2_4E70_00514E70&, const V2_4E70_00514E70&, const V2_4E70_00514E70&, V2_4E70_00514E70*);
struct AC4E70_00514E70 { V16 V4 virtual void GetBBox_00514E70(V3_4E70_00514E70*, V3_4E70_00514E70*);
    char GetBoundingBoxIntersection(const V2_4E70_00514E70& p1, const V2_4E70_00514E70& p2, V2_4E70_00514E70* out); };
template <class T> inline T *W_addr_00514E70(T &r) { return &r; }
#pragma code_seg(".text$00514E70")
char AC4E70_00514E70::GetBoundingBoxIntersection(const V2_4E70_00514E70& p1, const V2_4E70_00514E70& p2, V2_4E70_00514E70* out)
{
    V2_4E70_00514E70 *c_2;
    V3_4E70_00514E70 mn, mx;
    GetBBox_00514E70(&mn, &mx);
    V2_4E70_00514E70 a, b;
    a.x = mn.x;
    a.y = mn.z;
    b.x = mx.x;
    b.y = mn.z;
    if (FUN_005d74d0_00514E70(p1, p2, a, b, out))
    {
        return true;
    }
    a.x = mx.x;
    a.y = mx.z;
    if (FUN_005d74d0_00514E70(p1, p2, b, a, out))
    {
        return true;
    }
    b.x = mn.x;
    b.y = mx.z;
    if (FUN_005d74d0_00514E70(p1, p2, a, b, out))
    {
        return true;
    }
    else
    {
        *W_addr_00514E70(a.x) = mn.x;
        a.y = mn.z;
        c_2 = out;
        return FUN_005d74d0_00514E70(p1, p2, b, a, c_2) != 0;
    }
}
#pragma code_seg()
