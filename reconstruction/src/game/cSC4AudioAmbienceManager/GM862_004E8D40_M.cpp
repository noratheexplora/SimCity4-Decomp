//@@block 004E8D40
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Vec3_4E8D40 { float x, y, z; };
struct PH_4E8D40 { V1 V1 V1 virtual bool HasProp(unsigned id); };
struct Occ_4E8D40 { V4 V1 V1 virtual PH_4E8D40 *GetPH(); V1 virtual void GetPos(Vec3_4E8D40 *p); };
struct Snd_4E8D40 { V4 V4 V1 V1 V1 virtual void Post(unsigned id, Occ_4E8D40 *o, long x, long y, long z); };
bool __cdecl GetPropertyValue_005fd390(PH_4E8D40 *h, unsigned id, bool *v);
bool __cdecl GetPropertyValue_005fd480(PH_4E8D40 *h, unsigned id, int *v);
struct Amb_4E8D40 {
    char p0[0x20];
    Snd_4E8D40 *snd;
    bool MoveSnd(Occ_4E8D40 *o);
    void HandleMoveOccupant(Occ_4E8D40 *o);
};
#pragma code_seg(".text$004E8D40")
void Amb_4E8D40::HandleMoveOccupant(Occ_4E8D40 *o)
{
    bool b;
    if (GetPropertyValue_005fd390(o->GetPH(), 0x29244db, &b) && b)
        return;
    PH_4E8D40 *h = o->GetPH();
    if (!h)
        return;
    if (h->HasProp(0x6a36afac) && snd)
    {
        Vec3_4E8D40 p;
        o->GetPos(&p);
        snd->Post(0xca45190f, o, (long)p.x, (long)p.y, (long)p.z);
    }
    int v = 0;
    if (GetPropertyValue_005fd480(h, 0xca19d7ca, &v))
        MoveSnd(o);
}
#pragma code_seg()



