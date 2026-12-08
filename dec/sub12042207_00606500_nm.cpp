extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct V3 {
    float x, y, z;
    __forceinline V3() {}
    __forceinline V3(float a, float b, float c) : x(a), y(b), z(c) {}
};
__forceinline V3 operator-(const V3& a, const V3& b) { return V3(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline V3 operator*(const V3& a, float s) { return V3(a.x * s, a.y * s, a.z * s); }
__forceinline float Len(const V3& a) { return (float)sqrt(a.x * a.x + a.y * a.y + a.z * a.z); }
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define VS(n) virtual void n();
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct IObj606 {
    VS(v00) VS(v04) VS(v08) VS(v0c) VS(v10) VS(v14) VS(v18)
    virtual void GetPos(V3 *);
    VS(v20) VS(v24) VS(v28) VS(v2c) VS(v30) VS(v34) VS(v38) VS(v3c)
    virtual void SetPosDir(V3 *, V3 *);
    V64 V16 V16 V16 V4
    virtual char Move(float, V3 *, V3 *, int, int, int);
};
struct IMgr606 { V16 V16 V4 V4 V1 V1 V1 virtual void Tick(); };
extern IMgr606 *DAT_00b43cec;
extern float DAT_00b43e64;
extern float kOne_00b0b2e4;
struct Veh606 { char _0[8]; IObj606 *obj; V3 tgt; char done; char arrived; };
struct Info606 { char _0[8]; int m8; char _c[0x10]; char cell[0x1c]; unsigned char m38; };
struct cSC4NetworkConstructionCrew {
    char _0[8]; float speed;
    void MoveVehicleToNextCell(void *cell, Veh606 *v, int a, unsigned char b);
    void AnimateVehicle(unsigned int dtMs, Veh606 *v, Info606 *info);
};
#pragma code_seg(".text$00606500")
void cSC4NetworkConstructionCrew::AnimateVehicle(unsigned int dtMs, Veh606 *v, Info606 *info)
{
    float dist = (float)dtMs * speed;
    if (v->obj == 0 || v->done)
        return;
    DAT_00b43cec->Tick();
    if (v->obj == 0)
        return;
    if (!v->arrived)
        MoveVehicleToNextCell(info->cell, v, info->m8, info->m38);
    if (v->obj == 0)
        return;
    V3 pos(DAT_00b43e64, DAT_00b43e64, DAT_00b43e64);
    v->obj->GetPos(&pos);
    v->arrived = v->obj->Move(dist, &pos, &pos, 0, 0, 0);
    V3 cur(DAT_00b43e64, DAT_00b43e64, DAT_00b43e64);
    v->obj->GetPos(&cur);
    if (Len(V3(v->tgt.x - cur.x, v->tgt.y - cur.y, v->tgt.z - cur.z)) < dist)
    {
        pos.x = v->tgt.x;
        pos.y = v->tgt.y;
        pos.z = v->tgt.z;
    }
    V3 d(v->tgt.x - pos.x, v->tgt.y - pos.y, v->tgt.z - pos.z);
    float len = (float)sqrt(d.x * d.x + d.y * d.y + d.z * d.z);
    V3 dir;
    if (len > 1e-05f) {
        float s = kOne_00b0b2e4 / len;
        dir.x = s * d.x;
        dir.y = d.y * s;
        dir.z = d.z * s;
    } else {
        dir.x = 0;
        dir.y = 0;
        dir.z = 0;
    }
    v->obj->SetPosDir(&pos, &dir);
    if (len < 0.6f)
        v->done = 1;
}
#pragma code_seg()
// submitted: draft7-a; model claude-opus-5-5
// improves: 00606500
