//@@block 006D4860
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define F(T,o) (*(T*)((char*)this+(o)))
void* __cdecl FUN_005e55e0(unsigned);
void* __cdecl FUN_009133da(unsigned);
struct Conn;
struct Own { V16 V4 V1 V1 virtual void Add(Conn*, int); };
struct Conn {
    V1 virtual void AddRef(); virtual void Release();
    V4 V1 V1 virtual Own* Owner();
    Conn* FUN_006d4680();
};
struct Nd { Nd* next; Nd* prev; Conn* val; };
struct LList { Nd* head; Nd* FUN_00411b00(int,int); };
void __cdecl FUN_006ce820(int, int, int*, int*, int);
struct Reg {
    V16 V16 V16 V16 V16 V4 V4 V4 V1 virtual int Width();
    V1 V1 V1 virtual void Pos(int, int, float*, float*);
};
struct Ter { V4 V4 V4 V1 virtual float H(float, float); };
struct Pr { V4 V4 V4 V1 virtual void Set(unsigned, int, int); };
struct Sub { V4 V1 V1 virtual Pr* Prop(); V1 V1 virtual void SetPos(float*); };
struct Eff {
    V1 V1 virtual void Release(); virtual Sub* Get();
    V4 V1 V1 virtual void SetDir(int);
};
struct Sv {
    V4 V4 V4 V1 V1 V1 virtual char Create(unsigned, Eff**);
    V1 V1 V1 virtual void Add(Sub*);
};
struct Ms {
    V1 virtual void AddRef(); virtual void Release();
    V1 V1 virtual void Type(unsigned);
    V4 V1 virtual void A(int);
    V4 virtual void B(int);
    V4 V1 virtual void C(int);
    Ms* FUN_009134d6();
};
struct Bus { V4 virtual void Post(Ms*, int); };
extern Sv* DAT_00b43d10;
extern Ter* DAT_00b43cf4;
extern Bus* DAT_00b43ccc;
struct Sim {
    V4 V4 V1 V1 virtual char Exists(int, int, int);
    void CreateConn(int a, int b, int c, char d);
};
#pragma code_seg(".text$006D4860")
void Sim::CreateConn(int a, int b, int c, char d)
{
    void* mem;
    Conn* o;
    LList* ll;
    Nd* head;
    Nd* n;
    Conn** slot;
    Nd* pv;
    int o1;
    int o2;
    Own* ow;
    Sv* sv;
    float pos[3];
    long dir;
    Reg* rg;
    Pr* pr;
    Ms* ms;
    if (!(Exists(a, b, c)))
    {
        mem = FUN_005e55e0(0x44);
    }
    else
    {
        return;
    }
    if (mem != 0)
    {
        o = ((Conn*)mem)->FUN_006d4680();
    }
    else
    {
        o = 0;
    }
    if (o != 0)
    {
        o->AddRef();
    }
    ll = (LList*)((char*)this + 0x1c);
    n = ll->FUN_00411b00(1, 0);
    Nd* c_99 = *(Nd* volatile*)&head;
    Nd* c_245 = *(Nd* volatile*)&head;
    head = ll->head;
    slot = &n->val;
    if (slot != 0)
    {
        *slot = o;
        if (0 != o)
        {
            o->AddRef();
        }
    }
    n->next = head;
    pv = head->prev;
    n->prev = pv;
    Nd* c_139 = *(Nd* volatile*)&pv->next;
    pv->next = n;
    if (0 != o)
    {
        o->Release();
    }
    FUN_006ce820(b, c, &o1, &o2, 0);
    head->prev = n;
    *(int*)((char*)o + 0x2c) = c;
    *(int*)((char*)o + 0x34) = o2;
    *(int*)((char*)o + 0x30) = o1;
    *(int*)((char*)o + 0x24) = a;
    *(int*)((char*)o + 0x28) = b;
    Own* c_839 = *(Own* volatile*)&ow;
    ow = o->Owner();
    if (ow != 0)
    {
        ow->Add(o, 1);
    }
    if (a != 9)
    {
        pos[0] = 0.0f;
        pos[1] = 0.0f;
        sv = DAT_00b43d10;
        pos[2] = 0.0f;
        if (b < 0)
        {
            dir = d ? 1 : 3;
            rg->Pos(b + 1, c, &pos[0], &pos[2]);
        }
        else
        {
            if (0 > c)
            {
                Reg* c_616 = rg;
                c_616->Pos(b, c + 1, &pos[0], &pos[2]);
                dir = d ? 2 : 0;
            }
            else
            {
                if (b >= rg->Width())
                {
                    dir = d ? 3 : 1;
                    rg->Pos(b - 1, c, &pos[0], &pos[2]);
                }
                else
                {
                    dir = d ? 0 : 2;
                    rg->Pos(b, c - 1, &pos[0], &pos[2]);
                }
            }
        }
        rg = F(Reg*,0x14);
        float a_896 = pos[2];
        pos[1] = DAT_00b43cf4->H(pos[0], a_896);
        if (a == 3)
        {
            pos[1] += 15.5f;
        }
        if (7 == a || a == 11)
        {
            pos[1] += 15.5f;
        }
        {
            Eff* eff;
            Sv* c_796 = *(Sv* volatile*)&sv;
            if (c_796->Create(0x29f10000, &eff))
            {
                eff->Get()->SetPos(pos);
                eff->SetDir(dir);
                pr = eff->Get()->Prop();
                pr->Set(0xcaa46595, 1, 0);
                switch (a)
                {
                    case 6:
                    pr->Set(0xcaa45670, 1, 0);
                    pr->Set(0xcaa45671, 1, 0);
                    break;
                    case 5:
                    pr->Set(0xcaa45672, 1, 0);
                    pr->Set(0xcaa45670, 1, 0);
                    break;
                }
                c_796->Add(eff->Get());
                eff->Release();
            }
            eff = 0;
        }
    }
    mem = FUN_009133da(0x2c);
    ms = mem != 0 ? ((Ms*)mem)->FUN_009134d6() : 0;
    ms->AddRef();
    ms->Type(0x8a0d15da);
    ms->A(a);
    ms->B(b);
    DAT_00b43ccc->Post(ms, 0);
    ms->Release();
    ms->C(c);
}
#pragma code_seg()
