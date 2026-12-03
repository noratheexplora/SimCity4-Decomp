//@@block 005DC070
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
struct Ser { virtual char QI(unsigned, void *); virtual int AddRef(); virtual int Release(); V1 virtual char Read(void *); };
struct City { virtual char QI(unsigned, void *); virtual int AddRef(); virtual int Release(); virtual void Init(); };
struct COM { V1 V1 V1 virtual char GetClassObject(unsigned, unsigned, void *); };
struct RCity { char p[0x1a0]; RCity(); };
struct ALS {
    int m0, m4; void *rec; int mc;
    ALS(void *seg, unsigned, unsigned, int);
    ~ALS();
    char IsOpen();
};
COM *__cdecl GZCOM();
#pragma code_seg(".text$005DC070")
char __cdecl SC4ReadRegionalCity(void *seg, City **out)
{
    char ok = 0;
    ALS st(seg, 0xca027edb, 0xca027ee1, 0);
    if (st.IsOpen()) {
        City *city = 0;
        COM *com = GZCOM();
        if (city) { City *t = city; city = 0; t->Release(); }
        if (!com->GetClassObject(0x6a037c24, 0x69d2be1d, &city)) {
            City *n = (City *)new RCity;
            if (n != city) {
                City *old = city;
                if (n) n->AddRef();
                city = n;
                if (old) old->Release();
            }
        }
        Ser *ser = 0;
        if (city->QI(0xe4fda3d4, &ser) && (ok = ser->Read(st.rec)) != 0) {
            *out = city;
            city->AddRef();
            (*out)->Init();
        }
        if (ser) ser->Release();
        if (city) city->Release();
    }
    return ok;
}
#pragma code_seg()



