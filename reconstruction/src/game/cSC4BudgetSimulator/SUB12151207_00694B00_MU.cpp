#include <map>
#include <set>
#include <list>
#include <string>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct __declspec(novtable) cIGZString { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class cRZString : public cIGZString, public std::string {
public:
    cRZString() : refCount(0) {}
    virtual ~cRZString() {}
    cRZString& operator=(const cRZString& s) { std::string::operator=(s); return *this; }
    unsigned refCount;
};
class cSLString_00694B00 : public cRZString {
public:
    cSLString_00694B00(unsigned group, unsigned instance, int flag);
    unsigned group_, instance_, flag_;
};
struct Stream650_00694B00 {
    V4 V1 V1 V1
    virtual bool GetUint16(unsigned short* v);
    virtual bool GetSint32(int* v);
    virtual bool GetUint32(unsigned long* v);
    virtual bool GetFloat64(double* v);
    V1
    virtual bool GetFloat32(float* v);
    V1 V1
    virtual bool GetString(cIGZString& s);
    V1 V1
    virtual bool GetError();
};
struct cISC4Demand_00694B00;
bool __cdecl ReadGZSerialization650_00694B00(Stream650_00694B00* s, unsigned iid, cISC4Demand_00694B00** out, int flags);
struct BudgetRow_00694B00 { float a, b; double month[12]; double c, d, e; };
struct BudgetItem_00694B00 { int a, b; double c, d, e, f, g, h; };
struct BudgetGroup_00694B00 {
    int a;
    cRZString name;
    struct D1_00694B00 { double v; } d0, d1;
    std::set<unsigned long> ids;
};
typedef std::map<unsigned long, cISC4Demand_00694B00*> DemandMap_00694B00;
typedef std::map<unsigned long, BudgetGroup_00694B00> GroupMap_00694B00;
struct Budget650_00694B00 {
    char p0[0xc];
    bool loaded;
    char p0d[0x20 - 0xd];
    double v20, v28, v30;
    char p38[0x4c - 0x38];
    DemandMap_00694B00 demands;
    GroupMap_00694B00 groups;
    int p64;
    BudgetRow_00694B00 rows[12];
    double v668;
    bool flag670;
    double v678, v680;
    double a688[12];
    double a6e8[12];
    double v748, v750, v758, v760, v768, v770;
    std::list<BudgetItem_00694B00> items;
    unsigned itemCount;
    double v780;
    char p788[0x828 - 0x788];
    double v828, v830, v838, v840;
    bool Read(Stream650_00694B00* s);
};
//@@block 00694B00
#pragma code_seg(".text$00694B00")
bool Budget650_00694B00::Read(Stream650_00694B00* s)
{
    unsigned short ver;
    unsigned long i;
    s->GetUint16(&ver);
    if (ver < 4)
        return false;
    loaded = true;
    s->GetFloat64(&v20);
    s->GetFloat64(&v28);
    s->GetFloat64(&v30);
    s->GetFloat64(&v668);
    unsigned long n1;
    s->GetUint32(&n1);
    for (i = 0; i < n1; i++)
    {
        unsigned long key;
        s->GetUint32(&key);
        cISC4Demand_00694B00* d = 0;
        ReadGZSerialization650_00694B00(s, 0xe990bffc, &d, 0);
        demands[key] = d;
    }
    for (int r = 0; r < 12; r++)
    {
        BudgetRow_00694B00& row = rows[r];
        s->GetFloat32(&row.a);
        s->GetFloat32(&row.b);
        for (int k = 0; k < 12; k++)
            s->GetFloat64(&row.month[k]);
        s->GetFloat64(&row.c);
        s->GetFloat64(&row.d);
        s->GetFloat64(&row.e);
    }
    if (ver < 5 && rows[8].a == 0.0f)
        flag670 = true;
    s->GetFloat64(&v678);
    s->GetFloat64(&v680);
    {
        double* p = a688;
        int n = 12;
        do
        {
            s->GetFloat64(p);
            p++;
        } while (--n);
    }
    {
        double* p = a6e8;
        int n = 12;
        do
        {
            s->GetFloat64(p);
            p++;
        } while (--n);
    }
    s->GetFloat64(&v748);
    s->GetFloat64(&v750);
    s->GetFloat64(&v758);
    s->GetFloat64(&v760);
    s->GetFloat64(&v768);
    s->GetFloat64(&v770);
    unsigned long n2;
    s->GetUint32(&n2);
    itemCount = n2;
    for (i = 0; i < n2; i++)
    {
        BudgetItem_00694B00 it;
        s->GetSint32(&it.a);
        s->GetSint32(&it.b);
        s->GetFloat64(&it.c);
        s->GetFloat64(&it.d);
        s->GetFloat64(&it.e);
        s->GetFloat64(&it.f);
        s->GetFloat64(&it.g);
        s->GetFloat64(&it.h);
        items.push_back(it);
    }
    s->GetFloat64(&v780);
    s->GetFloat64(&v828);
    s->GetFloat64(&v830);
    s->GetFloat64(&v838);
    s->GetFloat64(&v840);
    unsigned long n3;
    s->GetUint32(&n3);
    for (i = 0; i < n3; i++)
    {
        BudgetGroup_00694B00 group;
        unsigned long id;
        s->GetUint32(&id);
        s->GetUint32((unsigned long*)&group.a);
        s->GetString(group.name);
        group.name = cSLString_00694B00(0x6a3ff01c, group.a, 1);
        s->GetFloat64(&group.d0.v);
        s->GetFloat64(&group.d1.v);
        unsigned long cnt;
        s->GetUint32(&cnt);
        for (unsigned long c = 0; c < cnt; c++)
        {
            unsigned long x;
            s->GetUint32(&x);
            group.ids.insert(x);
        }
        groups[id] = group;
    }
    return !s->GetError();
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00694B00
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00694B00
// submitted: ploppable-llama; model claude-opus-5-5
