//@@block 004A5400
#include <string>
typedef unsigned int uint32_t_4A5400_004A5400;
struct __declspec(novtable) cIGZString_4A5400_004A5400 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class cRZString_4A5400_004A5400 : public cIGZString_4A5400_004A5400, public std::string {
public:
    cRZString_4A5400_004A5400() : std::string(std::allocator<char>()), refCount(0) {}
    virtual ~cRZString_4A5400_004A5400() {}
    unsigned refCount;
};
void *__cdecl Alloc_0090CF54_004A5400(unsigned n);
void __cdecl Free_0090CF63_004A5400(void *p);
struct Buf_4A5400_004A5400 {
    int len;
    char *data;
    int more[3];
    Buf_4A5400_004A5400() { char *p = (char *)Alloc_0090CF54_004A5400(8); *p = 0; data = p; }
    ~Buf_4A5400_004A5400() { Free_0090CF63_004A5400(data); }
};
struct CityInfo_4A5400_004A5400 {
    cRZString_4A5400_004A5400 name;
    Buf_4A5400_004A5400 extra;
};
struct Key_4A5400_004A5400 { uint32_t_4A5400_004A5400 type, group, instance; };
int LookupCity_4A5400_004A5400(Key_4A5400_004A5400 *key, CityInfo_4A5400_004A5400 *info);

struct SrvA_4A5400_004A5400 { virtual void s0_004A5400(); virtual void s1(); virtual void s2(); virtual void s3_004A5400(); virtual void s4_004A5400();
    virtual int Create(uint32_t_4A5400_004A5400 clsid, uint32_t_4A5400_004A5400 iid, void *out); };
struct SrvB_4A5400_004A5400 { virtual void s0_004A5400(); virtual void s1(); virtual void s2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct Hold_4A5400_004A5400 { SrvB_4A5400_004A5400 *p; ~Hold_4A5400_004A5400(); };
SrvA_4A5400_004A5400 *GetSrv_4A5400_004A5400();
extern SrvB_4A5400_004A5400 *g_Alloc_4A5400_004A5400;
__forceinline void InitAlloc_4A5400_004A5400()
{
    if (g_Alloc_4A5400_004A5400 == 0) {
        Hold_4A5400_004A5400 loc;
        loc.p = 0;
        SrvA_4A5400_004A5400 *s = GetSrv_4A5400_004A5400();
        if (s != 0)
            s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
        g_Alloc_4A5400_004A5400 = loc.p;
    }
}
struct City_4A5400_004A5400 {
    virtual void v00_004A5400(); virtual void v01_004A5400(); virtual void v02_004A5400(); virtual void v03_004A5400(); virtual void v04_004A5400();
    virtual void GetPosition(int *x, int *z);            // 0x14
    virtual void v06_004A5400(); virtual void v07_004A5400(); virtual void v08_004A5400(); virtual void v09_004A5400();
    virtual void v10_004A5400(); virtual void v11_004A5400(); virtual void v12_004A5400(); virtual void v13_004A5400(); virtual void v14_004A5400();
    virtual void v15_004A5400(); virtual void v16_004A5400(); virtual void v17_004A5400(); virtual void v18_004A5400(); virtual void v19_004A5400();
    virtual void v20_004A5400(); virtual void v21_004A5400(); virtual void v22_004A5400(); virtual void v23_004A5400(); virtual void v24_004A5400();
    virtual void v25_004A5400(); virtual void v26_004A5400(); virtual void v27_004A5400(); virtual void v28_004A5400(); virtual void v29_004A5400();
    virtual void v30_004A5400();
    virtual void GetInfo(CityInfo_4A5400_004A5400 *info);         // 0x7c
    virtual void v32_004A5400(); virtual void v33_004A5400(); virtual void v34_004A5400(); virtual void v35_004A5400(); virtual void v36_004A5400();
    virtual void v37_004A5400(); virtual void v38_004A5400(); virtual void v39_004A5400(); virtual void v40_004A5400(); virtual void v41_004A5400();
    virtual void v42_004A5400(); virtual void v43_004A5400(); virtual void v44_004A5400(); virtual void v45_004A5400(); virtual void v46_004A5400();
    virtual void v47_004A5400(); virtual void v48_004A5400(); virtual void v49_004A5400(); virtual void v50_004A5400(); virtual void v51_004A5400();
    virtual void v52_004A5400(); virtual void v53_004A5400(); virtual void v54_004A5400(); virtual void v55_004A5400(); virtual void v56_004A5400();
    virtual void v57_004A5400(); virtual void v58_004A5400(); virtual void v59_004A5400(); virtual void v60_004A5400(); virtual void v61_004A5400();
    virtual void v62_004A5400(); virtual void v63_004A5400(); virtual void v64_004A5400();
    virtual uint32_t_4A5400_004A5400 GetID();                     // 0x104
    virtual void SetSomething(uint32_t_4A5400_004A5400 id);       // 0x108
};
struct Node_4A5400_004A5400 { Node_4A5400_004A5400 *next, *prev; City_4A5400_004A5400 *val; };
struct CityList_4A5400_004A5400 {
    Node_4A5400_004A5400 *head;
    __forceinline CityList_4A5400_004A5400() {
        head = 0;
        InitAlloc_4A5400_004A5400();
        Node_4A5400_004A5400 *h = (Node_4A5400_004A5400 *)g_Alloc_4A5400_004A5400->Alloc(sizeof(Node_4A5400_004A5400));
        h->next = h;
        h->prev = h;
        head = h;
    }
    __forceinline ~CityList_4A5400_004A5400() {
        clear();
        Node_4A5400_004A5400 *h = head;
        InitAlloc_4A5400_004A5400();
        g_Alloc_4A5400_004A5400->Free(h);
    }
    void clear();
};
struct Holder_4A5400_004A5400 { City_4A5400_004A5400 *city; };
struct Tut_4A5400_004A5400 { char Notify(uint32_t_4A5400_004A5400 id, int n); };
struct App_4A5400_004A5400 {
    virtual void v00_004A5400(); virtual void v01_004A5400(); virtual void v02_004A5400(); virtual void v03_004A5400(); virtual void v04_004A5400();
    virtual void v05_004A5400(); virtual void v06_004A5400(); virtual void v07_004A5400(); virtual void v08_004A5400(); virtual void v09_004A5400();
    virtual void v10_004A5400(); virtual void v11_004A5400(); virtual void v12_004A5400(); virtual void v13_004A5400(); virtual void v14_004A5400();
    virtual void v15_004A5400(); virtual void v16_004A5400(); virtual void v17_004A5400(); virtual void v18_004A5400(); virtual void v19_004A5400();
    virtual void v20_004A5400(); virtual void v21_004A5400(); virtual void v22_004A5400(); virtual void v23_004A5400(); virtual void v24_004A5400();
    virtual void v25_004A5400(); virtual void v26_004A5400(); virtual void v27_004A5400(); virtual void v28_004A5400(); virtual void v29_004A5400();
    virtual void v30_004A5400(); virtual void v31_004A5400(); virtual void v32_004A5400(); virtual void v33_004A5400(); virtual void v34_004A5400();
    virtual void v35_004A5400(); virtual void v36_004A5400(); virtual void v37_004A5400(); virtual void v38_004A5400(); virtual void v39_004A5400();
    virtual void v40_004A5400(); virtual void v41_004A5400(); virtual void v42_004A5400(); virtual void v43_004A5400(); virtual void v44_004A5400();
    virtual void v45_004A5400(); virtual void v46_004A5400(); virtual void v47_004A5400(); virtual void v48_004A5400();
    virtual Tut_4A5400_004A5400 *GetTutorial();                   // 0xc4
};
extern App_4A5400_004A5400 *g_App_4A5400_004A5400;
struct Region_4A5400_004A5400 {
    virtual void v00_004A5400(); virtual void v01_004A5400(); virtual void v02_004A5400(); virtual void v03_004A5400(); virtual void v04_004A5400();
    virtual void v05_004A5400(); virtual void v06_004A5400(); virtual void v07_004A5400(); virtual void v08_004A5400(); virtual void v09_004A5400();
    virtual void v10_004A5400();
    virtual Holder_4A5400_004A5400 *GetCityAt_004A5400(int x, int z);      // 0x2c
    virtual void v12_004A5400(); virtual void v13_004A5400(); virtual void v14_004A5400();
    virtual void Refresh_004A5400(Holder_4A5400_004A5400 **h);             // 0x3c
    virtual void v16_004A5400();
    virtual void GetCities_004A5400(CityList_4A5400_004A5400 *list);       // 0x44
    bool Fn(uint32_t_4A5400_004A5400 id);
};
#pragma code_seg(".text$004A5400")
bool Region_4A5400_004A5400::Fn(uint32_t_4A5400_004A5400 id)
{
    if (id == (uint32_t_4A5400_004A5400)-1)
        return false;
    CityInfo_4A5400_004A5400 info;
    int res = 0;
    CityList_4A5400_004A5400 list;
    GetCities_004A5400(&list);
    Node_4A5400_004A5400 *end = list.head;
    for (Node_4A5400_004A5400 *n = end->next; n != end; n = n->next)
    {
        City_4A5400_004A5400 *city = n->val;
        if (city->GetID() == id)
        {
            city->GetInfo(&info);
            Key_4A5400_004A5400 key;
            key.type = 0x6a5b7bf5;
            key.group = 0x6a5b7b57;
            key.instance = id;
            res = LookupCity_4A5400_004A5400(&key, &info);
            if (res != -1)
            {
                int x, z;
                city->GetPosition(&x, &z);
                Holder_4A5400_004A5400 *h = GetCityAt_004A5400(x, z);
                if (h)
                {
                    Refresh_004A5400(&h);
                    h->city->SetSomething(id);
                }
                Tut_4A5400_004A5400 *tut = g_App_4A5400_004A5400->GetTutorial();
                tut->Notify(id, 1);
            }
            break;
        }
    }
    return res == -1;
}
#pragma code_seg()
// submitted: wave28-a; model claude-opus-5-5
