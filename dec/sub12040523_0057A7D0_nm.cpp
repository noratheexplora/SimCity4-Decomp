//@@block 0057A7D0
struct Vec3_57A7D0 { float x, y, z; };
struct Rect_57A7D0 {
    int x0, y0, x1, y1;
    bool Intersect(const Rect_57A7D0 &a, const Rect_57A7D0 &b);
};
struct Occ_57A7D0 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5();
    virtual void *GetProps();
    virtual unsigned long GetType();
    virtual void GetPosition(Vec3_57A7D0 *v);
    virtual void a9(); virtual void a10();
    virtual void GetBounds(Rect_57A7D0 *r);
};
struct FireSub_57A7D0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void Start(); };
struct Fire_57A7D0 {
    virtual void a0(); virtual void AddRef(); virtual void Release(); virtual void a3();
    virtual void SetOccupant(Occ_57A7D0 *o);
    virtual void a5(); virtual void a6();
    virtual unsigned long GetStage();
    virtual void a8();
    virtual unsigned long GetIntensity();
    virtual void SetIntensity(unsigned long v);
    virtual void a11(); virtual void a12(); virtual void a13();
    virtual void SetID(unsigned long id);
    FireSub_57A7D0 sub;
    char pad[0x6c - 8];
    static void *operator new(unsigned n);
    Fire_57A7D0();
};
struct Sim_57A7D0 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5();
    virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11();
    virtual void a12(); virtual void a13(); virtual void a14();
    virtual bool IsPaused();
    virtual void a16();
    virtual bool IsDisasterAllowed();
};
struct Dens_57A7D0 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5();
    virtual void a6(); virtual void a7();
    virtual unsigned char Count(int x, int y, int w, int h);
};
struct DensMgr_57A7D0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual Dens_57A7D0 *Get(); };
struct Sched_57A7D0 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5();
    virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11();
    virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17();
    virtual void a18(); virtual void a19();
    virtual void Add(FireSub_57A7D0 *s, int a);
};
struct Base3_57A7D0 { virtual void c0(); };
struct Notif_57A7D0 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5();
    virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11();
    virtual void a12();
    virtual void Notify(Base3_57A7D0 *src, int a, int b, Occ_57A7D0 *o, int k, bool first);
};
struct App_57A7D0 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5();
    virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11();
    virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17();
    virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23();
    virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29();
    virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35();
    virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39(); virtual void a40(); virtual void a41();
    virtual void a42(); virtual void a43(); virtual void a44(); virtual void a45(); virtual void a46(); virtual void a47();
    virtual void a48(); virtual void a49(); virtual void a50(); virtual void a51(); virtual void a52(); virtual void a53();
    virtual void a54(); virtual void a55(); virtual void a56(); virtual void a57(); virtual void a58(); virtual void a59();
    virtual void a60(); virtual void a61(); virtual void a62(); virtual void a63(); virtual void a64(); virtual void a65();
    virtual void a66(); virtual void a67(); virtual void a68(); virtual void a69(); virtual void a70(); virtual void a71();
    virtual Notif_57A7D0 *GetNotifier();
};
struct View_57A7D0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void Focus(float x, float z, int a); };
extern Sim_57A7D0 *g_sim_57A7D0;
extern DensMgr_57A7D0 *g_dens_57A7D0;
extern Sched_57A7D0 *g_sched_57A7D0;
extern App_57A7D0 *g_app_57A7D0;
extern View_57A7D0 *g_view_57A7D0;
bool GetPropUInt_5FD480(void *props, unsigned long id, unsigned long *out);
bool GetPropBool_5FD390(void *props, unsigned long id, bool *out);
struct Curve_57A7D0 { float Eval(float x); };
struct Rng_57A7D0 { unsigned long Next(); };
struct FireMapIt_57A7D0 { void *node; };
struct FireMap_57A7D0 {
    void *header;
    int count;
    FireMapIt_57A7D0 find(const unsigned long &k);
    void Insert(FireMapIt_57A7D0 *it, const unsigned long *k);
};
struct FireList_57A7D0 { void Add(Fire_57A7D0 *const *f); };
__forceinline int RoundToInt_57A7D0(float f) { f += 12582912.0f; return *(int *)&f - 0x4B400000; }
struct B0_57A7D0 { virtual void b0(); };
struct B1_57A7D0 { virtual void b1(); };
struct Starter_57A7D0 { virtual bool StartFire(Occ_57A7D0 *occ, bool force, unsigned long id, bool first); };
struct FireSim_57A7D0 : B0_57A7D0, B1_57A7D0, Starter_57A7D0, Base3_57A7D0 {
    char p10[0x18 - 0x10];
    Rng_57A7D0 rng;
    char p19[0x4c - 0x19];
    int width, height;
    char p54[0x58 - 0x54];
    unsigned long *baseIntensity;
    char p5c[0xa4 - 0x5c];
    Curve_57A7D0 chance;
    char pa5[0xc4 - 0xa5];
    unsigned char kind;
    char pc5[0xd0 - 0xc5];
    int otherFires;
    int buildingFires;
    char pd8[0xe0 - 0xd8];
    FireList_57A7D0 fires;
    char pe1[0xf0 - 0xe1];
    FireMap_57A7D0 byId;
    Fire_57A7D0 *Rekindle(Occ_57A7D0 *occ);
    void Register(FireSub_57A7D0 *s, bool b);
    void Update();
    bool StartFire(Occ_57A7D0 *occ, bool force, unsigned long id, bool first);
    __forceinline bool ChanceOK(Occ_57A7D0 *occ) {
        Rect_57A7D0 city;
        city.x0 = 0;
        city.y0 = 0;
        city.x1 = width - 1;
        city.y1 = height - 1;
        Rect_57A7D0 r;
        occ->GetBounds(&r);
        r.Intersect(r, city);
        int w = r.x1 - r.x0 + 1;
        int h = r.y1 - r.y0 + 1;
        int n = g_dens_57A7D0->Get()->Count(r.x0, r.y0, w, h);
        return RoundToInt_57A7D0(chance.Eval((float)n)) <= 0;
    }
};
#pragma code_seg(".text$0057A7D0")
bool FireSim_57A7D0::StartFire(Occ_57A7D0 *occ, bool force, unsigned long id, bool first)
{
    unsigned long type = occ->GetType();
    if (!force && !g_sim_57A7D0->IsDisasterAllowed() && g_sim_57A7D0->IsPaused())
        return false;
    if (type == 0x74758926 || type == 0xa823821e || type == 0x278128a0) {
        unsigned long flammable = 0;
        GetPropUInt_5FD480(occ->GetProps(), 0x29244db5, &flammable);
        if (flammable > 0) {
            if (force || ChanceOK(occ)) {
            bool burning = false;
            GetPropBool_5FD390(occ->GetProps(), 0x69dbebe1, &burning);
            if (burning) {
                if (!force)
                    return false;
                Fire_57A7D0 *f = Rekindle(occ);
                if (f)
                    f->SetIntensity(f->GetIntensity() + 1);
                return true;
            }
            if (id == 0)
                id = rng.Next();
            Fire_57A7D0 *fire = new Fire_57A7D0;
            FireMapIt_57A7D0 it = byId.find(id);
            if (it.node == byId.header) {
                first = first && byId.count == 0;
                g_app_57A7D0->GetNotifier()->Notify(this, 0, 0, occ, kind, first);
                byId.Insert(&it, &id);
            }
            {
                Fire_57A7D0 *ref = fire;
                if (fire)
                    fire->AddRef();
                fires.Add(&ref);
            }
            if (fire)
                fire->Release();
            FireSub_57A7D0 *sub = &fire->sub;
            sub->Start();
            fire->SetOccupant(occ);
            fire->SetID(id);
            g_sched_57A7D0->Add(sub, 0);
            if (force) {
                unsigned long v = *baseIntensity;
                if (fire->GetStage() <= 1)
                    v >>= 1;
                fire->SetIntensity(v);
            }
            Vec3_57A7D0 pos;
            occ->GetPosition(&pos);
            g_view_57A7D0->Focus(pos.x, pos.z, 0);
            Register(sub, true);
            if (occ->GetType() == 0x74758926) {
                ++buildingFires;
                Update();
                return true;
            }
            if (occ->GetType() != 0xa823821e)
                ++otherFires;
            Update();
            return true;
            }
        }
    }
    return false;
}
#pragma code_seg()
// submitted: wave25-c; model claude-opus-5-5
// fixes-bug: best draft goes on to start a fire when force is set even if the occupant type is not one of the three or the flammability property is 0 (orig 0x57A82D/0x57A859 return false); it also calls SetIntensity(n) before halving n (orig shr ecx,1 precedes the push/call at 0x57AA93)
// improves: 0057A7D0
