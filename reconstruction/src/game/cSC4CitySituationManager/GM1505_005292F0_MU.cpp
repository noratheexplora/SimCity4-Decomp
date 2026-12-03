//@@block 005292F0
#include <vector>
#define P1_005292F0(a) virtual void a();
#define P4_005292F0(a) P1_005292F0(a##0) P1_005292F0(a##1) P1_005292F0(a##2) P1_005292F0(a##3)
#define P8_005292F0(a) P4_005292F0(a##0) P4_005292F0(a##1)
#define P32_005292F0(a) P8_005292F0(a##0) P8_005292F0(a##1) P8_005292F0(a##2) P8_005292F0(a##3)
struct Ref529_005292F0 { P1_005292F0(a0) virtual int AddRef(); virtual int Release(); };
template <class T> struct ARC529_005292F0 {
    T* p;
    ARC529_005292F0() : p(0) {}
    ~ARC529_005292F0() { if (p) p->Release(); }
    ARC529_005292F0& operator=(T* o) {
        if (o != p) {
            T* old = p;
            if (o) o->AddRef();
            p = o;
            if (old) old->Release();
        }
        return *this;
    }
    operator T*() const { return p; }
};
struct I3_529_005292F0 { int x, y, z; I3_529_005292F0(int a, int b, int c) : x(a), y(b), z(c) {} };
struct V3_529_005292F0 { float x, y, z; V3_529_005292F0() {} V3_529_005292F0(float a, float b, float c) : x(a), y(b), z(c) {} };
extern float DAT_00b227e0_005292F0;
struct Auto529_005292F0 : Ref529_005292F0 {};
struct Grp529_005292F0 { unsigned int GetSourceBuildingGroupId(); };
struct Occ529_005292F0 { char p0[0xc]; Grp529_005292F0* mc; char p10[0x6c - 0x10]; unsigned int m6c; };
struct OccMgr529_005292F0 { P4_005292F0(a) P1_005292F0(b0) P1_005292F0(b1) virtual Occ529_005292F0* Get(unsigned int); };
struct App529_005292F0 { P32_005292F0(a) P8_005292F0(b) P8_005292F0(c) virtual OccMgr529_005292F0* GetOccMgr(); };
extern App529_005292F0* DAT_00b43cec_005292F0;
struct Bld529_005292F0 : Ref529_005292F0 { P4_005292F0(q) P1_005292F0(r0) virtual void GetPos(V3_529_005292F0*); };
struct Sim529_005292F0 : Ref529_005292F0 {
    P8_005292F0(q) P1_005292F0(r0) P1_005292F0(r1) P1_005292F0(r2) P1_005292F0(r3)
    virtual Auto529_005292F0* Create(unsigned int, V3_529_005292F0*, unsigned int, I3_529_005292F0*, int, int, int);
    virtual bool Find(unsigned int, V3_529_005292F0*, int, float, V3_529_005292F0*, unsigned int, int);
};
struct Mgr529_005292F0 {
    char p0[0x9f8]; std::vector<Sim529_005292F0*> m9f8;
    Bld529_005292F0* FindOccupantByGroup_005292F0(unsigned int);
    Auto529_005292F0* CreateAutomatonForPlayerDrive(std::vector<unsigned int>& ids);
};
#pragma code_seg(".text$005292F0")
Auto529_005292F0* Mgr529_005292F0::CreateAutomatonForPlayerDrive(std::vector<unsigned int>& ids)
{
    ARC529_005292F0<Auto529_005292F0> result;
    OccMgr529_005292F0* om = DAT_00b43cec_005292F0->GetOccMgr();
    if (om) {
        unsigned int n = ids.size();
        for (unsigned int i = 0; i < n; i++) {
            unsigned int id = ids[i];
            unsigned int grp = 0;
            Occ529_005292F0* occ = om->Get(id);
            if (occ) {
                grp = occ->m6c;
                if (!grp)
                    grp = occ->mc ? occ->mc->GetSourceBuildingGroupId() : 0;
            }
            Bld529_005292F0* b = FindOccupantByGroup_005292F0(grp);
            if (b) {
                b->AddRef();
                V3_529_005292F0 pos, dest;
                pos.x = DAT_00b227e0_005292F0; pos.y = DAT_00b227e0_005292F0; pos.z = DAT_00b227e0_005292F0;
                dest.x = DAT_00b227e0_005292F0; dest.y = DAT_00b227e0_005292F0; dest.z = DAT_00b227e0_005292F0;
                b->GetPos(&pos);
                for (unsigned int j = 0; j < m9f8.size(); j++) {
                    Sim529_005292F0* s = m9f8[j];
                    if (s->Find(id, &pos, 0, 64.0f, &dest, 0x2010002, 0)) {
                        result = s->Create(id, &dest, 0x2010002, &I3_529_005292F0(0, 0, 0), 0, 0xff, 0);
                    }
                    if (result)
                        break;
                }
                b->Release();
            }
        }
    }
    return result;
}
#pragma code_seg()


