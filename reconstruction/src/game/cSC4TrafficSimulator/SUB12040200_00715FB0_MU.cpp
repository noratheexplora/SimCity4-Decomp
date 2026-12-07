//@@block 00715FB0
#include <hash_set>
#include <vector>
struct H_00715FB0_00715FB0 { char a[6]; unsigned char type; char b; int m8; char c[8]; H_00715FB0_00715FB0* next; };
struct Rng_00715FB0_00715FB0 { unsigned Random(unsigned n); };
struct Msg_00715FB0_00715FB0 {
    Msg_00715FB0_00715FB0();
    static void* operator new(unsigned n);
    virtual void v0_00715FB0(); virtual void AddRef(); virtual void Release();
    virtual void v0c_00715FB0(); virtual void v10_00715FB0(); virtual void SetType(unsigned t);
    virtual void v18_00715FB0(); virtual void v1c_00715FB0(); virtual void v20_00715FB0(); virtual void v24_00715FB0(); virtual void v28_00715FB0();
    virtual void SetX(unsigned x);
    virtual void v30_00715FB0(); virtual void v34_00715FB0(); virtual void v38_00715FB0(); virtual void v3c_00715FB0();
    virtual void SetZ(unsigned z);
    virtual void v44_00715FB0(); virtual void v48_00715FB0(); virtual void v4c_00715FB0(); virtual void v50_00715FB0();
    virtual void SetFlag(unsigned f);
    char pad[0x28];
};
struct Sink_00715FB0_00715FB0 { virtual void v0_00715FB0(); virtual void v4(); virtual void v8_00715FB0(); virtual void vc_00715FB0(); virtual void Post(Msg_00715FB0_00715FB0* m, int a); };
typedef std::hash_set<unsigned short> Set_00715FB0_00715FB0;
class Ts_00715FB0_00715FB0 {
public:
    char a[0x18];
    Sink_00715FB0_00715FB0* m18;
    char b[0x60];
    std::vector<std::vector<H_00715FB0_00715FB0*> > m7c;
    char c[0x6fc - 0x88];
    Rng_00715FB0_00715FB0* m6fc;
    char d[0xb90 - 0x700];
    int mb90;
    void Move(Set_00715FB0_00715FB0*, Set_00715FB0_00715FB0*, int count, unsigned type);
};
#pragma code_seg(".text$00715FB0")
void Ts_00715FB0_00715FB0::Move(Set_00715FB0_00715FB0* a1, Set_00715FB0_00715FB0* a2, int count, unsigned type)
{
    Set_00715FB0_00715FB0* dst = a2;
    Set_00715FB0_00715FB0* src = a1;
    bool inc = count > 0;
    if (!inc) {
        dst = a1;
        src = a2;
        count = -count;
    }
    unsigned n = count;
    if (n > src->size())
        n = src->size();
    while (n--) {
        unsigned r = m6fc->Random(src->size());
        Set_00715FB0_00715FB0::iterator it = src->begin();
        std::advance(it, r);
        unsigned short key = *it;
        unsigned hi = key >> 8;
        unsigned lo = key & 0xff;
        for (H_00715FB0_00715FB0* h = m7c[hi][lo]; h; h = h->next) {
            if (h->type == type) {
                if (inc)
                    h->m8 = mb90;
                else
                    h->m8 = 0;
                Msg_00715FB0_00715FB0* m = new Msg_00715FB0_00715FB0;
                m->AddRef();
                m->SetType(0x69247dc8);
                m->SetX(hi);
                m->SetZ(lo);
                m->SetFlag(inc);
                m18->Post(m, 0);
                m->Release();
                break;
            }
        }
        src->erase(it);
        dst->insert(key);
    }
}
#pragma code_seg()
// submitted: wave24-b; model claude-opus-5-5
