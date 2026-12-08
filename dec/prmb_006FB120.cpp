//@@block 006FB120
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int u32_584;
struct Holder584 { V4 V4 V1 V1 virtual void AddProp(u32_584 id, int a, int b, int c); };
struct Occupant584 {
    virtual void AddRef(); virtual void Release(); V1 V1 V1 virtual Holder584* Props();
    V4 V4 V4 V1 V1 V1 virtual char Has(int id);
};
struct Occ584 {
    V1 virtual void AddRef(); V1 virtual Occupant584* Get(); virtual int Key();
    V4 V1 V1 virtual int* State();
};
struct Stat584 { V4 V4 virtual __int64 Value(); virtual void SetValue(__int64 v); };
struct Counter584 {
    V16 V1 V1 virtual Counter584* Add(int id, int n); virtual void Remove(int id); virtual Stat584* Sub(int id);
    V1 virtual void Inc(Holder584* h, u32_584 k); virtual void Dec(Holder584* h, u32_584 k);
};
struct Info584 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; Info584() { f1c = 0; } };
struct Sim584 {
    V16 V4 V4 V4 virtual Counter584* Find(int id);
    V16 V4 V1 V1 V1 virtual char GetInfo(Holder584* h, u32_584 k, Info584* i); virtual void SetInfo(Holder584* h, int a, int b);
};
struct Node584 { Node584* next; Node584* prev; Occupant584* data; };
struct Iter584 { Node584* n; Iter584(Node584* p) : n(p) {} Iter584(const Iter584& o) : n(o.n) {} };
struct List584 {
    Node584* head;
    Node584* alloc(u32_584 n, const void* hint);
    Iter584 erase(Iter584 it);
    __forceinline void push_back(Occupant584* const& x) {
        Node584* pos = head;
        Node584* n = alloc(1, 0);
        void* p = &n->data;
        if (p) *(Occupant584**)p = x;
        Node584* prv = pos->prev;
        n->next = pos;
        n->prev = prv;
        prv->next = n;
        pos->prev = n;
    }
};
__forceinline Node584* find584(Node584* h, Occupant584* x) {
    Node584* n = h->next;
    while (n != h && n->data != x) n = n->next;
    return n;
}
struct Vec584 { List584* b; List584* e; List584* c; u32_584 size() const { return (u32_584)(e - b); } };
extern char GetPropF584(Holder584* h, u32_584 k, float* v);
extern __int64 GetPropI584(Holder584* h, u32_584 k, int* v);
extern void SetPropI584(Holder584* h, u32_584 k, int v);
extern void SetPropF584(Holder584* h, u32_584 k, float v);
struct ResSim584 {
    char pad0[0xa0]; char dirty; char pad1[0xd0 - 0xa1];
    Sim584* sim; char pad2[0x19c - 0xd4];
    List584 l19c; List584 l1a0; List584 l1a4; Vec584 v1a8; Vec584 v1b4; List584 l1c0;
    void DoBuildingChanged(Occ584* occ, bool add);
};
#pragma code_seg(".text$006FB120")
void ResSim584::DoBuildingChanged(Occ584* occ, bool add)
{
    Node584* n;
    Occupant584* o;
    u32_584 i;
    Holder584* b = occ->Get()->Props();
    {
        Info584 i1;
        if (!(sim->GetInfo(b, 0xca565486, &i1)))
        {
            if (!(occ->Get()->Has(0x1507) || occ->Get()->Has(0x151c)))
            {
                goto skip1;
            }
        }
        else
        {
            if (i1.f4 == 0)
            {
                Occ584* c_11 = *(Occ584* volatile*)&occ;
                i1.f4 = c_11->Key();
                sim->SetInfo(b, i1.f18, i1.f4);
            }
            Counter584* c = sim->Find(i1.f0);
            if (!c)
            {
                return;
            }
            if (0 != add)
            {
                if (!c->Sub(i1.f4))
                {
                    c->Add(i1.f4, 1)->Add(2, 1);
                }
                c->Inc(b, 0xca565486);
            }
            else
            {
                c->Dec(b, 0xca565486);
            }
            Stat584* s = c->Sub(i1.f4);
            s->SetValue(s->Value() + (add ? 1 : -1));
            if (!add && s->Value() == 0)
            {
                c->Remove(i1.f4);
            }
            Info584 i3;
            if (sim->GetInfo(b, 0xea56549e, &i3))
            {
                Counter584* c2 = sim->Find(i3.f0);
                if (!c2)
                {
                    return;
                }
                if (!add)
                {
                    c2->Dec(b, 0xea56549e);
                }
                else
                {
                    c2->Inc(b, 0xea56549e);
                }
            }
        }
    }
    if (add)
    {
        int val;
        b->AddProp(0xc922015c, 0, 1, 0);
        SetPropI584(b, 0xc922015c, -1);
        SetPropF584(b, 0x92453cb, 1.0f);
        b->AddProp(0x49244b21, 0, 1, 0);
        b->AddProp(0x92453cb, 0, 1, 0);
        b->AddProp(0xaa976be7, 0, 1, 0);
        int* a_329 = &val;
        GetPropI584(b, 0x69220415, a_329);
        SetPropI584(b, 0x49244b21, val);
        SetPropF584(b, 0xaa976be7, 1.0f);
        Occ584* c_126 = occ;
        c_126->AddRef();
        l1a0.push_back(c_126->Get());
    }
    else
    {
        i = 0;
        while (i < v1b4.size())
        {
            o = occ->Get();
            List584& l = v1b4.b[i];
            n = find584(l.head, o);
            if (n != l.head)
            {
                goto rel1;
                l.erase(Iter584(n));
                o = occ->Get();
            }
            ++i;
        }
        o = occ->Get();
        n = find584(l1a0.head, o);
        if (l1a0.head == n)
        {
            goto skip1;
        }
        l1a0.erase(Iter584(n));
        o = occ->Get();
        rel1:
        o->Release();
    }
    dirty = 1;
    skip1:
    {
        Info584 i2;
        if (sim->GetInfo(b, 0xea5654b6, &i2))
        {
            if (i2.f4 == 0)
            {
                Occ584* c_259 = *(Occ584* volatile*)&occ;
                i2.f4 = c_259->Key();
                sim->SetInfo(b, i2.f18, i2.f4);
            }
            Counter584* c = sim->Find(i2.f0);
            if (!c)
            {
                return;
            }
            if (0 != add)
            {
                c->Inc(b, 0xea5654b6);
                if (!c->Sub(i2.f4))
                {
                    c->Add(i2.f4, 1)->Add(2, 1);
                }
            }
            else
            {
                c->Dec(b, 0xea5654b6);
            }
            Stat584* s = c->Sub(i2.f4);
            Stat584* c_4 = *(Stat584* volatile*)&s;
            c_4->SetValue(c_4->Value() + (add ? 1 : -1));
            if (!add && s->Value() == 0)
            {
                c->Remove(i2.f4);
            }
            Info584 i4;
            if (sim->GetInfo(b, 0x4a5654ba, &i4))
            {
                Counter584* c2 = sim->Find(i4.f0);
                if (!add)
                {
                    c2->Dec(b, 0x4a5654ba);
                }
                else
                {
                    c2->Inc(b, 0x4a5654ba);
                }
                if (!c2)
                {
                    return;
                }
            }
        }
        else
        {
            if (!occ->Get()->Has(0x1503) && !occ->Get()->Has(0x151b))
            {
                goto skip2;
            }
        }
    }
    if (add)
    {
        int val;
        b->AddProp(0x9220161, 0, 1, 0);
        int a_422 = -1;
        SetPropI584(b, 0x9220161, a_422);
        b->AddProp(0x292453c5, 0, 1, 0);
        SetPropF584(b, 0x292453c5, 1.0f);
        b->AddProp(0x2a976c20, 0, 1, 0);
        SetPropF584(b, 0x2a976c20, 1.0f);
        GetPropI584(b, 0x8922041b, &val);
        b->AddProp(0xe9244b2e, 0, 1, 0);
        SetPropI584(b, 0xe9244b2e, val);
        occ->AddRef();
        l19c.push_back(occ->Get());
        dirty = 1;
    }
    else
    {
        i = 0;
        if (i < v1a8.size())
        {
            do
            {
                o = occ->Get();
                List584& l = v1a8.b[i];
                n = find584(l.head, o);
                if (n != l.head)
                {
                    o = occ->Get();
                    l.erase(Iter584(n));
                    goto rel2;
                }
                ++i;
            }
            while (i < v1a8.size());
        }
        o = occ->Get();
        n = find584(l19c.head, o);
        if (l19c.head == n)
        {
            goto chk2;
        }
        {
            Iter584 a_374 = Iter584(n);
            l19c.erase(a_374);
        }
        o = occ->Get();
        rel2:
        o->Release();
        dirty = 1;
        chk2:
        {
            bool e = l19c.head->next == l19c.head;
            for (u32_584 j = 0; j < v1a8.size() && e; ++j)
            {
                Node584* h = v1a8.b[j].head;
                e = h->next == h;
            }
        }
    }
    skip2:
    {
        float f2;
        float f1;
        float* a_851 = &f1;
        if (GetPropF584(b, 0x6a19f6b5, a_851) && GetPropF584(b, 0xaa19f6ea, &f2) && f1 > 0.0f && f2 > 0.0f)
        {
            if (add)
            {
                occ->Get()->AddRef();
                l1a4.push_back(occ->Get());
            }
            else
            {
                o = occ->Get();
                n = find584(l1c0.head, o);
                if (n != l1c0.head)
                {
                    Iter584 a_117 = Iter584(n);
                    l1c0.erase(a_117);
                    o = occ->Get();
                    o->Release();
                }
                else
                {
                    o = occ->Get();
                    n = find584(l1a4.head, o);
                    if (n != l1a4.head)
                    {
                        l1a4.erase(Iter584(n));
                        o = occ->Get();
                        o->Release();
                    }
                }
            }
            dirty = 1;
        }
    }
    if (*occ->State() == 1)
    {
        dirty = 1;
    }
}
#pragma code_seg()
