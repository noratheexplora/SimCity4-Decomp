//@@block 006EFB70
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint;
struct Pt { int x, y; };
struct Rect4 { int l, t, r, b; };
struct IU {
	virtual char QI(uint, void*); virtual void AddRef(); virtual void Release();
	V4 V1 virtual uint F8();
	V4 V1 virtual void F14(Rect4*);
	V16 V1 virtual char F32(int); virtual int F33();
};
struct IMsg {
	V4 virtual uint Type();
	V4 virtual uint A(); virtual int A10();
	V1 V1 V1 virtual uint B(); virtual Rect4* R();
	V1 V1 V1 virtual int C();
	V4 virtual int D();
	V4 V1 V1 V1 virtual IU* Obj();
};
struct IN_ {
	V1 virtual void AddRef(); virtual void Release(); virtual void Begin(); virtual void End();
	V4 V1 virtual void Set(Rect4, int);
};
struct INM { V4 V1 virtual IN_* Get(int, int); };
struct IMap { V16 V16 V16 V16 V16 V4 V4 V4 V1 virtual int W(); virtual int H(); };
struct IObj { V4 V1 V1 virtual void* Key(); };
struct Node { Node* next; void* p4; void* p8; IObj* obj; };
struct IB { V16 V16 V16 V16 V1 V1 V1 virtual void Set(int); };
struct ILM { V4 V1 V1 virtual IB* At(int, int, int); V4 V1 V1 V1 virtual void* Wrap(IObj*); };
struct IPop { V4 V1 V1 V1 virtual void Show(int, void*, int, int, int, int, int, int); };
struct IW { V4 V1 virtual uint Id(); };
struct IUI { V16 V4 V4 virtual IW* Top(); V1 virtual void Close(int); };
struct AR { IU* p; void FUN_004f20c0(void*); void* FUN_004f20a0(); };
struct List { void* n; void FUN_004f5a00(void*); void FUN_007e98c0(AR*); void FUN_00427670(); };
struct VP { IU** b; IU** e; IU** c; IU** FUN_00645a60(IU**); };
struct Prim {
	V16 V16 V4 V1 virtual char F37(int, int);
	void FUN_006edda0(int*, int*);
	char FUN_006eb490();
	char FUN_006eb350(int, int, int, int);
	void FUN_006ee960(int);
	void FUN_006ec570();
	void FUN_006ebf60(int);
	void FUN_006ecc50(int);
	void FUN_006ed1c0();
};
struct PS { char DoMessage(IMsg* msg); };
INM* FUN_00602680();
char FUN_005fd480(void*, uint, int*);
extern ILM* DAT_00b43d08;
extern IPop* DAT_00b43d00;
extern IUI* DAT_00b43dc4;
#define F(T, off) (*(T*)((char*)this + (off)))
#define PRIM ((Prim*)((char*)this - 4))
#pragma code_seg(".text$006EFB70")
char PS::DoMessage(IMsg* msg)
{
    switch (msg->Type())
    {
        case 0x278e6003:
        {
            int d = msg->D();
            if (d == 4 || d == 5)
            {
                break;
            }
            uint x = msg->A();
            uint y = msg->B();
            Pt a, b;
            a.x = (x >> 16) - 1;
            a.y = (y >> 16) - 1;
            b.x = (unsigned short)x;
            b.y = (unsigned short)y;
            int w = F(IMap*, 0x14)->W() - 1;
            if (a.x < 0) a.x = 0;
            int h = F(IMap*, 0x14)->H() - 1;
            if (a.y < 0) a.y = 0;
            if (b.x > w) b.x = w;
            if (b.y > h) b.y = h;
            PRIM->FUN_006edda0(&a.x, &b.x);
            return 1;
        }
        case 0x26d31ec1:
        {
            IU** it = F(VP, 0x298).b;
            if (it != F(VP, 0x298).e)
            {
                do
                {
                    IU* o = *it;
                    IU* q = 0;
                    if (!(o->QI(0x26bb767e, &q)) || q->F32(1))
                    {
                        it++;
                    }
                    else
                    {
                        o->Release();
                        it = F(VP, 0x298).FUN_00645a60(it);
                        F(int, 0x2b4)--;
                    }
                    if (q)
                    {
                        q->Release();
                    }
                }
                while (it != F(VP, 0x298).e);
            }
            if (!PRIM->FUN_006eb490())
            {
                break;
            }
            F(char, 0x334) = 1;
            return 1;
        }
        case 0x7699455:
        {
            Rect4* r = msg->R();
            IN_* n = FUN_00602680()->Get(5, 0);
            n->AddRef();
            n->Begin();
            PRIM->FUN_006eb350(r->l, r->t, r->r, r->b);
            n->Set(*r, msg->C());
            n->End();
            n->Release();
            return 1;
        }
        case 0x66956814:
        PRIM->FUN_006ee960(5);
        return 1;
        case 0x6695681a:
        PRIM->FUN_006ee960(msg->C());
        return 1;
        case 0x66956816:
        PRIM->FUN_006ec570();
        return 1;
        case 0x6ac284f3:
        F(char, 0x10) = 1;
        return 1;
        case 0xc2c09554:
        {
            if (msg->B() != 0xe0d0722e)
            {
                break;
            }
            if (!msg->C())
            {
                break;
            }
            List list;
            list.FUN_004f5a00(&list);
            Node* head = F(Node*, 0x294);
            Node* it = head->next;
            if (it != head)
            {
                do
                {
                    int val;
                    void* a_103 = it->obj->Key();
                    if (FUN_005fd480(a_103, 0x27812853, &val) && val == 5)
                    {
                        AR ar;
                        ar.FUN_004f20c0(DAT_00b43d08->Wrap(it->obj));
                        list.FUN_007e98c0(&ar);
                        if (ar.p)
                        {
                            ar.p->Release();
                        }
                    }
                    it = it->next;
                }
                while (it != head);
            }
            void* a_345 = &list;
            DAT_00b43d00->Show(1, a_345, 0, 1, 0, 0, 0, 0);
            IW* top = DAT_00b43dc4->Top();
            if (top && top->Id() == 0x88f154fb)
            {
                DAT_00b43dc4->Close(0);
            }
            list.FUN_00427670();
            return 1;
        }
        case 0x99ef1143:
        PRIM->FUN_006ebf60(msg->A10());
        return 1;
        case 0x99ef1142:
        PRIM->FUN_006ecc50(msg->A10());
        return 1;
        case 0xca1b151c:
        PRIM->FUN_006ed1c0();
        return 1;
        case 0xea418d8f:
        {
            if (msg->A() != 0)
            {
                break;
            }
            AR ar;
            ar.p = 0;
            IU* o = msg->Obj();
            if (o && o->QI(0x773fef1, ar.FUN_004f20a0()))
            {
                if (ar.p->F8() == 0x4773ffe1 || ar.p->F8() == 0x4773ffe0)
                {
                    F(int, 0x348) = 4;
                    F(char, 0x334) = 1;
                }
            }
            if (ar.p == 0)
            {
                break;
            }
            ar.p->Release();
            return 1;
        }
        case 0xe8bda2e7:
        {
            if (!msg->Obj())
            {
                break;
            }
            IU* q;
            if (!msg->Obj()->QI(0xe818fced, &q))
            {
                break;
            }
            if (q->F33() == 1)
            {
                Rect4 r;
                q->F14(&r);
                int cx = (r.l + r.r) / 2;
                int cz = (r.t + r.b) / 2;
                if (PRIM->F37(cx, cz))
                {
                    IB* b = DAT_00b43d08->At(cx, cz, 0);
                    if (b)
                    {
                        b->Set(1);
                    }
                }
            }
            q->Release();
            break;
        }
    }
    return 1;
}
#pragma code_seg()




// submitted: wave11-d; model claude-opus-5-5
// fixes-bug: best draft clamps r.r to the map width after FUN_006edda0 (original clamps all four before the call)
// improves: 006EFB70
