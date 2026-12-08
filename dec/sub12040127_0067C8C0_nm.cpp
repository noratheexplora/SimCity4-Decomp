//@@block 0067C380
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct I67_0067C380 { V1 V1 virtual void Release(); V1 V1 virtual void S14(int); V4 V1 virtual void S2c(int); V4 virtual void S40(int); V16 V1 V1 V1 virtual void S90(int); };
struct C67_0067C380 { V1 V1 V1 virtual bool GetClassObject(unsigned, unsigned, I67_0067C380**); };
struct Q67_0067C380 { V4 virtual void Post(I67_0067C380*, int); };
struct M67_0067C380 { V4 V1 virtual bool Get(unsigned, unsigned, Q67_0067C380**); };
struct SP67_0067C380 { Q67_0067C380* p; void Dtor(); };
struct S67_0067C380 { int m0; int m4; int m8; };
C67_0067C380* FUN_0090ddf1_0067C380();
M67_0067C380* FUN_008793ec_0067C380();
#pragma code_seg(".text$0067C380")
static __declspec(noinline) void FUN_0067c380_0067C380(int a, S67_0067C380* s, int e)
{
    I67_0067C380* p;
    if (FUN_0090ddf1_0067C380()->GetClassObject(0x46df45e7, 0x65297976, &p)) {
        SP67_0067C380 sp;
        sp.p = 0;
        M67_0067C380* m = FUN_008793ec_0067C380();
        if (m) m->Get(0x4fa845b, 0x652294c7, &sp.p);
        p->S14(a);
        p->S2c(s->m4);
        p->S40(s->m8);
        if (e) p->S90(e);
        sp.p->Post(p, 0);
        p->Release();
        sp.Dtor();
    }
}
#pragma code_seg()
struct O67_0067C380 { V1 virtual void AddRef(); virtual void Release(); };
struct W67_0067C380 {
    V4 V4 V1 V1 V1 virtual void Fill(S67_0067C380*); V1 V1 V1 virtual void Changed(int);
    char pad4[0x2c];
    O67_0067C380* m30;
    void Set(O67_0067C380* o, bool notify);
};
#pragma code_seg(".text$0067C430")
void W67_0067C380::Set(O67_0067C380* o, bool notify)
{
    if (o != m30) {
        if (o) o->AddRef();
        if (m30) m30->Release();
        m30 = o;
        Changed(0);
        if (notify) {
            S67_0067C380 s;
            s.m0 = 0;
            s.m4 = 0;
            s.m8 = 0;
            Fill(&s);
            FUN_0067c380_0067C380(0x853d11f1, &s, (int)this);
        }
    }
}
#pragma code_seg()

//@@block 0067C510
#pragma code_seg()
struct W67_0067C510 {
    V4 V4 V1 V1 V1 virtual void Fill(S67_0067C380*); V1 V1 V1 virtual void Changed(int);
    char pad4[0x2c];
    O67_0067C380* m30;
    void SetCohort(O67_0067C380* o, bool notify);
};
#pragma code_seg(".text$0067C510")
void W67_0067C510::SetCohort(O67_0067C380* o, bool notify)
{
    if (o != m30) {
        if (o) o->AddRef();
        if (m30) m30->Release();
        m30 = o;
        Changed(0);
        if (notify) {
            S67_0067C380 s;
            s.m0 = 0;
            s.m4 = 0;
            s.m8 = 0;
            Fill(&s);
            FUN_0067c380_0067C380(0xc53d10aa, &s, (int)this);
        }
    }
}
#pragma code_seg()

//@@block 0067C8C0
struct Val67_0067C8C0 { int v; void Set(int v); };
struct Ent67_0067C8C0 { unsigned id; Val67_0067C8C0 m4; };
struct Vec67_0067C8C0 { Ent67_0067C8C0* first; Ent67_0067C8C0* last; void Erase(Ent67_0067C8C0* it); };
Ent67_0067C8C0* FUN_005fe940_0067C8C0(Ent67_0067C8C0* first, Ent67_0067C8C0* last, S67_0067C380* key, bool b, int z);
struct T67_0067C8C0 { V1 V1 V1 virtual bool Has(unsigned); V4 V1 virtual int Get(unsigned); };
struct P67_0067C8C0 { V4 V4 V1 virtual T67_0067C8C0* Table(); };
struct A67_0067C8C0 { V4 V4 V1 V1 V1 virtual void Fill(S67_0067C380*); char pad[0x18]; };
struct B67_0067C8C0 {
    virtual bool Remove(unsigned id, bool notify);
    char pad[0x10];
    P67_0067C8C0* m14;
    Vec67_0067C8C0 m18;
    bool Check(unsigned id, bool notify);
};
struct D67_0067C8C0 : A67_0067C8C0, B67_0067C8C0 { bool Remove(unsigned id, bool notify); };
#pragma code_seg(".text$0067C8C0")
bool D67_0067C8C0::Remove(unsigned id, bool notify)
{
    if (Check(id, notify)) {
        S67_0067C380 s;
        s.m4 = 0;
        s.m0 = id;
        Ent67_0067C8C0* it = FUN_005fe940_0067C8C0(m18.first, m18.last, &s, notify, 0);
        if (it != m18.last && it->id == id) {
            if (m14 && m14->Table()->Has(id))
                it->m4.Set(m14->Table()->Get(id));
            else
                m18.Erase(it);
        }
        if (notify) {
            s.m0 = 0;
            s.m4 = 0;
            s.m8 = 0;
            Fill(&s);
            FUN_0067c380_0067C380(0xc53d10aa, &s, (int)static_cast<A67_0067C8C0*>(this));
        }
        return true;
    }
    return false;
}
#pragma code_seg()
// submitted: wave24-b; model claude-opus-5-5
// fixes-bug: best draft calls 0x5febc0 as cdecl (extra add esp,8; it is thiscall on this), calls 0x5447b0 without ecx=it+4, and calls file-static 0x67c380 without its register args (esi=&s, edi=this-0x1c); rewrite as secondary-base override next to the integrated static
// improves: 0067C8C0
