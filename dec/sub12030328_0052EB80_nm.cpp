//@@block 0052EB80
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct QObj { virtual char QI(unsigned, void**); V1 virtual void Release(); };
struct SObj { V4 V1 virtual const char* str(); };
struct Msg650 {
  V1 virtual void AddRef(); virtual void Release(); V1
  virtual unsigned v10(); virtual void v14(unsigned); V1 V1
  virtual char v20(); virtual unsigned v24(); virtual unsigned v28(); virtual void v2c(unsigned);
  V1 V1 virtual int v38(); virtual SObj* v3c(); virtual void v40(int); V1 V1
  virtual int v4c(); V1 virtual void v54(int);
  V4 V4 V1 V1
  virtual QObj* v80();
  Msg650* ctor();
};
struct Ref650 { QObj* p; void** addr(); };
struct CmdV { V16 virtual SObj* v40(int); };
struct Cmd650 { void* vt; char pd[0x38]; void ctor(const char*); int argc(); void dtor(); };
struct PL650 { char pd[0x14]; void ctor(); void dtor(); };
struct Poster { V4 virtual void v10(Msg650*, int); };
struct Lookup2 { V4 V4 V1 V1 virtual void*** v28(); };
struct Lookup { V4 V1 V1 V1 virtual Lookup2* v1c(int); };
struct Dlg { V16 V16 V16 V4 V4 V1 virtual void ve4(); };
struct Chk { V4 V4 V4 V1 V1 V1 virtual char v3c(int); };
struct RbN { char pd[8]; RbN* left; char pd2[4]; QObj* val; };
struct RbIt { RbN* p; void inc(); };
struct Buf650 { void* assign(void*); };
struct Sit650 {
  V16 V4 V1 virtual void v54(unsigned, int, int);
  V16 V1 virtual void v9c();
  char f524580();
  void f52e710(unsigned); void f52c020(unsigned); void f524cc0();
  void f52a380(QObj*); char f52e300(int); void f524df0(QObj*);
  void f525330(int); void f52e910(QObj*, unsigned);
  void f52a7d0(unsigned); void f52a650(QObj*); void f52e670(unsigned);
};
unsigned long __cdecl FUN_009f038b(const char*, char**, int);
void* __cdecl FUN_009133da(unsigned);
extern Poster* g_b43ccc; extern Lookup* g_b43d34; extern Dlg* g_b43dc4;
struct SitBase650 { char DoMessage(Msg650* msg); };
#define F(T,o) (*(T*)((char*)this + (o)))
#define SELF ((Sit650*)((char*)this - 4))
#pragma code_seg(".text$0052EB80")
char SitBase650::DoMessage(Msg650* msg)
{
    Ref650 ref;
    RbIt it;
    switch (msg->v10())
    {
        case 0x230e27ac:
        if (msg->v24() == 0x8c4136db)
        {
            Cmd650 cmd;
            PL650 pl;
            cmd.ctor(msg->v3c()->str());
            pl.ctor();
            if (cmd.argc() >= 2)
            {
                SObj* s = ((CmdV*)&cmd)->v40(1);
                unsigned long id = FUN_009f038b(s->str(), 0, 0x10);
                if (id)
                {
                    void* mem = FUN_009133da(0x2c);
                    Msg650* m = mem ? ((Msg650*)mem)->ctor() : 0;
                    m->AddRef();
                    m->v14(0xac1045ef);
                    m->v2c(id);
                    m->v40(1);
                    m->v54(0);
                    g_b43ccc->v10(m, 0);
                    m->Release();
                }
            }
            pl.dtor();
            cmd.dtor();
            return 1;
        }
        break;
        case 0xbb324bd:
        if (F(int, 0x9f0))
        {
            Sit650* self = SELF;
            if (!self->f524580())
            {
                self->v9c();
                return 1;
            }
        }
        break;
        case 0x9d92fc3:
        {
            unsigned a = msg->v28();
            switch (msg->v38())
            {
                case 9:
                SELF->f52e710(a);
                return 1;
                case 0xc:
                if (msg->v4c() != 0x14)
                {
                    break;
                }
                case 0xb:
                SELF->f52c020(a);
                return 1;
                case 2:
                if (a == F(unsigned, 0xa48))
                {
                    SELF->f524cc0();
                    return 1;
                }
                break;
            }
            break;
        }
        case 0x26d31ec1:
        if (F(char, 0x9ed))
        {
            if (g_b43d34)
            {
                Lookup2* l = g_b43d34->v1c(0x1d);
                if (l)
                {
                    RbN* hdr = (RbN*)*l->v28();
                    it.p = hdr->left;
                    if (it.p != hdr)
                    {
                        do
                        {
                            QObj* o = it.p->val;
                            (ref.p) = 0;
                            if (o)
                            {
                                if (o->QI(0x6beb1e8a, ref.addr()))
                                {
                                    SELF->f52a380((ref.p));
                                }
                                if ((ref.p) != 0)
                                {
                                    (ref.p)->Release();
                                }
                            }
                            it.inc();
                        }
                        while (it.p != hdr);
                        break;
                    }
                }
            }
        }
        break;
        case 0x86ad10ee:
        SELF->f52e300(msg->v4c());
        return 1;
        case 0x6bb350e4:
        {
            QObj* o = msg->v80();
            ref.p = 0;
            if (!o)
            {
                break;
            }
            if (o->QI(0x6beb1e8a, ref.addr()))
            {
                QObj* c_745 = *(QObj* *)&ref.p;
                SELF->f524df0(c_745);
            }
            goto rel;
        }
        case 0x2c16bde7:
        g_b43dc4->ve4();
        if (F(int, 0xa24))
        {
            SELF->f525330(F(int, 0xa24));
        }
        SELF->f52e910(0, 0);
        return 1;
        case 0x8a09fa64:
        {
            QObj* o = msg->v80();
            ref.p = 0;
            if (!(o))
            {
                break;
            }
            if (o->QI(0x6beb1e8a, (void**)&ref.p))
            {
                SELF->f52a380(ref.p);
            }
            if (!ref.p)
            {
                break;
            }
            ref.p->Release();
            return 1;
        }
        case 0x99ef1142:
        SELF->f52a7d0(msg->v28());
        return 1;
        case 0x8a09fa65:
        {
            QObj* o = msg->v80();
            ref.p = 0;
            if (!o)
            {
                break;
            }
            if (o->QI(0x6beb1e8a, ref.addr()))
            {
                SELF->f52a650(ref.p);
            }
            goto rel;
        }
        case 0x8a09fa67:
        break;
        case 0x99ef1143:
        SELF->f52e670(msg->v28());
        return 1;
        case 0xebb67ef7:
        {
            QObj* o = msg->v80();
            unsigned x;
            ref.p = 0;
            if (o)
            {
                o->QI(0x6beb1e8a, ref.addr());
            }
            x = 0;
            if (msg->v20())
            {
                x = msg->v28();
            }
            g_b43dc4->ve4();
            if (F(int, 0xa24))
            {
                SELF->f525330(F(int, 0xa24));
            }
            SELF->f52e910(ref.p, x);
            rel:
            if (!ref.p)
            {
                break;
            }
            ref.p->Release();
            return 1;
        }
        case 0xcc0d905f:
        if ((F(Chk*, 0x9f0)) && (F(Chk*, 0x9f0)->v3c(8)))
        {
            QObj* o = msg->v80();
            if (o)
            {
                ((Buf650*)((char*)this + 0xa98))->assign(o);
                return 1;
            }
        }
        break;
        case 0xac1045ef:
        {
            unsigned a = msg->v24();
            bool b = msg->v38() != 0;
            int c = msg->v4c();
            SELF->v54(a, b, c);
            break;
        }
        default:
        return 0;
    }
    return 1;
}
#pragma code_seg()
// submitted: wave14-d; model claude-opus-5-5
// fixes-bug: best draft uses volatile; the clean draft folds case 0x8a09fa65 into 0x8a09fa67 (break) so the QI/f52a650 block is unreachable, and 0xac1045ef passes an uninitialised a_84 (msg->v4c() sits after the break)
// improves: 0052EB80
