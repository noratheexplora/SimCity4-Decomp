//@@block 004169E0
typedef unsigned int uint;
#define V4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#define V8(a) V4(a##x) V4(a##y)
struct IObj {
    virtual bool QI(uint iid, void* out);
    virtual void AddRef();
    virtual void Release();
    virtual void F3(float a, float b);
    virtual IObj* F4();
    virtual uint F5();
    virtual void F6();
    virtual void F7(void* x);
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int F38();
};
struct IObj2 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual uint F1C();
};
struct ICom {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void GetClassObject(uint a, uint b, void* out);
};
struct IVars {
    V8(a) virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12();
    virtual void SetVar(const char* n, double v);
    virtual void s14();
    virtual void Post(uint id, IObj* d);
};
struct IMsg {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual uint GetType();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual uint F24();
    virtual IObj2* F28();
    virtual void s11(); virtual void s12(); virtual void s13();
    virtual uint F38();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual uint F4C();
    V8(a) V4(b)
    virtual void* F80();
};
struct Disaster {
    uint count; int pad4; __int64 cost; char pad10[0x4c]; float fire; float police;
};
struct ISim {
    V8(a) V8(b) virtual void s16(); virtual void s17();
    virtual Disaster* F48();
};
struct IApp {
    V8(a) V8(b) V8(c) V8(d) V8(e) V8(f) V8(g) V8(h) V8(i)
    virtual ISim* F120();
};
struct Outer { void post_self_update(int a, int b); void update_occupant_variables(); };
extern IVars* g_vars;
extern IApp* g_app;
ICom* GZCOM();
uint gCombineGUIDs(uint a, uint b);
struct Advisor {
    char pad[0xac];
    uint flags;
    char padb0;
    bool fireFlag;
    bool riotFlag;
    bool doneFlag;
    bool BaseDoMessage(IMsg* m);
    char DoMessage(IMsg* m);
};
template <class T> class cRZAutoRefCount
{
public:
    cRZAutoRefCount() : p(0) {}
    cRZAutoRefCount(T* q) : p(q) { if (p) p->AddRef(); }
    ~cRZAutoRefCount() { if (p) p->Release(); }
    cRZAutoRefCount& operator=(T* q)
    {
        T* old = p;
        if (q != old)
        {
            if (q) q->AddRef();
            p = q;
            if (old) old->Release();
        }
        return *this;
    }
    T* operator->() const { return p; }
    operator T*() const { return p; }
    void** AsPPVoid()
    {
        if (p)
        {
            T* old = p;
            p = 0;
            old->Release();
        }
        return (void**)&p;
    }
    __forceinline void** AsPPObj()
    {
        if (p)
        {
            T* old = p;
            p = 0;
            old->Release();
        }
        return (void**)&p;
    }
    T* p;
};
#pragma code_seg(".text$004169E0")
char Advisor::DoMessage(IMsg* msg)
{
    IVars* v = g_vars;
    switch (msg->GetType())
    {
        case 0x77accd2:
        {
            int strike = msg->F38() != 0;
            v->SetVar("g_health_strike", (double)strike);
            cRZAutoRefCount<IObj> p;
            if (strike)
            {
                GZCOM()->GetClassObject(0x6a26d049, 0x6a26d050, p.AsPPVoid());
                p->F7(msg->F80());
            }
            v->Post(strike ? 0xaa60faca : 0x2a60facf, p);
            return true;
        }
        case 0x77accd0:
        {
            int strike = msg->F38() != 0;
            v->SetVar("g_school_strike", (double)strike);
            cRZAutoRefCount<IObj> p;
            if (strike)
            {
                GZCOM()->GetClassObject(0x6a26d049, 0x6a26d050, p.AsPPVoid());
                p->F7(msg->F80());
            }
            v->Post(strike ? 0xea60fabf : 0x2a60fac7, p);
            return true;
        }
        case 0x2a614891:
        {
            void* x = msg->F80();
            if (x)
            {
                cRZAutoRefCount<IObj> p;
                GZCOM()->GetClassObject(0x6a26d049, 0x6a26d050, p.AsPPVoid());
                v->SetVar("g_jailbreak", 1.0);
                p->F7(x);
                v->Post(0xca616650, p);
            }
            return true;
        }
        case 0x2a614892:
        {
            void* x = msg->F80();
            if (x)
            {
                cRZAutoRefCount<IObj> p;
                GZCOM()->GetClassObject(0x6a26d049, 0x6a26d050, p.AsPPVoid());
                v->SetVar("g_jailbreak", 0.0);
                p->F7(x);
                v->Post(0x6a61665a, p);
            }
            return true;
        }
        case 0x68f54ce1:
        {
            v->SetVar("g_fire_strike", 1.0);
            cRZAutoRefCount<IObj> p;
            GZCOM()->GetClassObject(0x6a26d049, 0x6a26d050, p.AsPPObj());
            p->F7(msg->F80());
            v->Post(0xa31a314, p);
            return true;
        }
        case 0x69247dc4:
            v->SetVar("g_transit_strike", 1.0);
            v->Post(0x69247dc4, 0);
            return true;
        case 0x68f54ce2:
            v->SetVar("g_fire_strike", 0.0);
            v->Post(0x6a31a319, 0);
            return true;
        case 0x69247dc5:
            v->SetVar("g_transit_strike", 0.0);
            v->Post(0x69247dc5, 0);
            return true;
        case 0x99ef1142:
        case 0x99ef1143:
            if (msg->F28()->F1C() == 0x278128a0)
            {
                if (flags == 0)
                    ((Outer*)((char*)this - 0x10))->post_self_update(0, 0);
                flags |= 1;
            }
            BaseDoMessage(msg);
            return true;
        case 0xa8daf511:
        {
            v->SetVar("g_police_strike", 1.0);
            cRZAutoRefCount<IObj> p;
            GZCOM()->GetClassObject(0x6a26d049, 0x6a26d050, p.AsPPObj());
            p->F7(msg->F80());
            v->Post(0x6a31a2fe, p);
            return true;
        }
        case 0xaa1b2002:
        {
            IVars* w = g_vars;
            Disaster* d = g_app->F120()->F48();
            if (d)
            {
                double count = d->count;
                w->SetVar("g_disasters_in_progress", 0.0);
                w->SetVar("g_disasters_damage_building_count", count);
                w->SetVar("g_disasters_damage_cost", (double)d->cost);
                w->SetVar("g_disasters_police_dispatch_effectiveness", d->police * 100.0f);
                w->SetVar("g_disasters_fire_dispatch_effectiveness", d->fire * 100.0f);
                if (fireFlag)
                {
                    w->SetVar("g_disasters_fire_ended", 1.0);
                    w->SetVar("g_disasters_fire_started", 0.0);
                }
                if (riotFlag)
                {
                    w->SetVar("g_disasters_riot_ended", 1.0);
                    w->SetVar("g_disasters_riot_started", 0.0);
                }
                fireFlag = false;
                riotFlag = false;
            }
            w->Post(0xaa31a2f7, 0);
            doneFlag = false;
            return true;
        }
        case 0xa8daf512:
            v->SetVar("g_police_strike", 0.0);
            v->Post(0x8a31a303, 0);
            return true;
        case 0xaa552f77:
        {
            cRZAutoRefCount<IObj> p;
            GZCOM()->GetClassObject(0x6a26d049, 0x6a26d050, p.AsPPVoid());
            p->F7(msg->F80());
            v->Post(0xaa552f77, p);
            return true;
        }
        case 0xaa667ce2:
        {
            void* x = msg->F80();
            if (x)
            {
                cRZAutoRefCount<IObj> p;
                GZCOM()->GetClassObject(0x6a26d049, 0x6a26d050, p.AsPPVoid());
                p->F7(x);
                v->Post(0x2a667fc3, p);
            }
            return true;
        }
        case 0xca1b1e64:
        {
            IObj* x = (IObj*)msg->F80();
            if (x)
                x->AddRef();
            IObj* q = 0;
            if (x && x->QI(0x22223ba4, (void**)&q))
            {
                v->SetVar("g_disasters_in_progress", 1.0);
                cRZAutoRefCount<IObj> p;
                GZCOM()->GetClassObject(0x6a26d049, 0x6a26d050, p.AsPPVoid());
                uint type = q->F4()->F5();
                uint comb = gCombineGUIDs(0xca1b1e64, type);
                p->F3((float)msg->F38(), (float)msg->F4C());
                bool isFire = type == 0x621cda33;
                v->SetVar("g_disasters_fire_started", isFire ? 1.0f : 0.0f);
                v->SetVar("g_disasters_fire_ended", 0.0);
                if (isFire)
                {
                    fireFlag = true;
                    cRZAutoRefCount<IObj> c;
                    q->QI(0x49b43f58, c.AsPPVoid());
                    v->SetVar("g_disasters_fire_cause_arson", 0.0);
                    v->SetVar("g_disasters_fire_cause_effects", 0.0);
                    v->SetVar("g_disasters_fire_cause_flammability", 0.0);
                    switch (c->F38())
                    {
                        case 5:
                            v->SetVar("g_disasters_fire_cause_flammability", 1.0);
                            break;
                        case 2:
                            v->SetVar("g_disasters_fire_cause_arson", 1.0);
                            break;
                        case 4:
                            v->SetVar("g_disasters_fire_cause_effects", 1.0);
                        case 1:
                        case 3:
                            doneFlag = true;
                            break;
                    }
                }
                bool isRiot = type == 0xca380b06;
                v->SetVar("g_disasters_riot_started", isRiot ? (riotFlag = true, 1.0f) : 0.0f);
                v->SetVar("g_disasters_riot_ended", 0.0);
                if (!doneFlag && !isFire && !isRiot && type != 0x4a1332e8)
                    doneFlag = true;
                if (!doneFlag)
                    v->Post(comb, p);
                else
                    v->Post(gCombineGUIDs(0xcc3298dc, type), p);
            }
            if (!doneFlag)
                v->Post(0xca3c0412, 0);
            if (q)
                q->Release();
            if (x)
                x->Release();
            return true;
        }
        case 0xea1f0dcd:
        {
            cRZAutoRefCount<IObj> p;
            GZCOM()->GetClassObject(0x6a26d049, 0x6a26d050, p.AsPPVoid());
            p->F3((float)msg->F24(), (float)msg->F38());
            if (!doneFlag)
                v->Post(0x4a31cf15, p);
            return true;
        }
        case 0xca8f3db6:
            if (flags & 1)
                ((Outer*)((char*)this - 0x10))->update_occupant_variables();
            flags = 0;
            BaseDoMessage(msg);
            return true;
        case 0xca8dcdb4:
        {
            uint a = msg->F24();
            uint b = msg->F38();
            if (msg->F80())
            {
                switch (a)
                {
                    case 1:
                        if (b > 2)
                        {
                            v->Post(0xca3fcef4, 0);
                            return true;
                        }
                        break;
                    case 0:
                        if (b > 2)
                            v->Post(0xca3fcefa, 0);
                        break;
                }
            }
            return true;
        }
        default:
            return BaseDoMessage(msg);
    }
}
#pragma code_seg()
// submitted: wave20-b; model claude-opus-5-5
// fixes-bug: best draft uses volatile; police-strike case calls F7 after return (dead), F3/disaster riot_ended calls and fire-cause switch fallthroughs wrong
// improves: 004169E0
