// frm1 NM 00519360: frame before/after/orig 0x2c/0x34/0x34; diff 19 -> 21; rules junk_all+arr-4_tmp
//@@block 00519360
typedef unsigned long uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Vc { int x, y, z; };
struct Sub2c { void FUN_00515080(float); void* FUN_00515d50(void*, void*); };
struct An { V16 V4 V4 virtual void s24(void*, void*); virtual void s25(); virtual void s26(); V4 virtual void s31(int); };
struct LN { LN* next; LN* prev; An* val; };
struct HN { HN* next; int pad; LN* list; int q[7]; char m28; };
struct It { HN* cur; void* ht; HN* FUN_0053dcf0(); };
struct Mp { void FUN_004b0390(It*); };
struct Ty { V1 V1 V1 virtual char s3(uint); };
struct Occ { V4 V1 V1 virtual Ty* s6(); };
struct Qv { virtual char QI(uint, void*); };
struct Rl { V1 V1 virtual void Release(); };
struct Msg { V4 virtual uint s4(); V4 virtual int s9(); virtual int s10(); V1 V1 V1 virtual int s14(); V4 virtual int s19(); V4 virtual int s24(); V4 V1 V1 V1 virtual int s32(); };
struct Ent { char p[0x2c]; float m2c; };
struct Map2 { V4 V4 V1 V1 V1 virtual Ent* s11(int); };
struct Rnd { char d[0xd]; int FUN_00913a5c(int); double FUN_0091372e(); };
struct Main { V4 V4 V4 V1 virtual void s13(int); virtual void s14(int); void FUN_00518660(); void FUN_00518b80(int, int); void FUN_005177f0(); char FUN_005163d0(Ent*, int, int); };
struct Veh { char p[0xc]; int mc; };
extern Veh* DAT_00b43dd8;
extern float DAT_00a95ffc[];
double __cdecl FUN_005d6f90(void*, void*);
struct Acm {
  char p0[0x2c]; Sub2c m2c; char p2d[0x34 - 0x2d]; char m34[8]; Map2* m3c; Vc m40; char m4c; char p4d[3]; Mp m50; char p51[0x64 - 0x51]; Mp m64;
  char DoMessage(Msg* msg);
};
#define MAIN ((Main*)((char*)this - 8))
#pragma code_seg(".text$00519360")
char Acm::DoMessage(Msg* msg)
{
    int tmp[4];
    It t, it;
    HN* cur;
    LN* n;
    int a;
    switch (msg->s4())
    {
        case 0x44778230:
        {
            m2c.FUN_00515080(1.0f);
            m50.FUN_004b0390(&t);
            cur = t.cur;
            it.cur = cur;
            it.ht = t.ht;
            if (!cur)
            {
                break;
            }
            do
            {
                LN* h = cur->list;
                n = h->next;
                if (n != h)
                {
                    do
                    {
                        An* o = n->val;
                        o->s24(&m2c, m2c.FUN_00515d50(tmp, m34));
                        n = n->next;
                    }
                    while (n != it.cur->list);
                }
                cur = it.cur->next;
                if (!cur)
                {
                    cur = it.FUN_0053dcf0();
                }
                it.cur = cur;
            }
            while (cur);
            it.cur = cur;
            return 1;
        }
        case 0x26d31ec1:
        MAIN->FUN_00518660();
        return 1;
        case 0x9d92fc3:
        a = msg->s10();
        if (msg->s14() != 3)
        {
            break;
        }
        m50.FUN_004b0390(&t);
        cur = t.cur;
        it.cur = cur;
        it.ht = t.ht;
        if (!cur)
        {
            break;
        }
        do
        {
            LN* h = cur->list;
            n = h->next;
            if (n != h)
            {
                do
                {
                    n->val->s31(a);
                    n = n->next;
                }
                while (n != cur->list);
            }
            cur = cur->next;
            if (!cur)
            {
                cur = it.FUN_0053dcf0();
            }
            it.cur = cur;
        }
        while (cur);
        return 1;
        case 0x86ad10ee:
        a = msg->s14();
        MAIN->FUN_00518b80(a, msg->s19());
        return 1;
        case 0x99ef1143:
        {
            Occ* o = (Occ*)msg->s10();
            Rl* q = 0;
            if (((Qv*)o)->QI(0xa821ef94, &q))
            {
                m64.FUN_004b0390(&t);
                cur = t.cur;
                it.cur = cur;
                it.ht = t.ht;
                if (cur)
                {
                    do
                    {
                        cur->m28 = 0;
                        cur = cur->next;
                        if (!cur)
                        {
                            cur = it.FUN_0053dcf0();
                        }
                        it.cur = cur;
                    }
                    while (cur);
                }
                q->Release();
            }
            if (o->s6()->s3(0x29244db))
            {
                break;
            }
            MAIN->s14((int)o);
            return 1;
        }
        case 0x99ef1142:
        {
            {
                Occ* o = (Occ*)msg->s10();
                if (o->s6()->s3(0x29244db))
                {
                    break;
                }
                MAIN->s13((int)o);
            }
            return 1;
        }
        case 0x89d3e9f3:
        {
            a = msg->s32();
            char b = msg->s9() != 0;
            if (!a)
            {
                break;
            }
            if (!b)
            {
                break;
            }
            m64.FUN_004b0390(&t);
            cur = t.cur;
            it.cur = cur;
            it.ht = t.ht;
            if (!cur)
            {
                break;
            }
            do
            {
                cur->m28 = 0;
                cur = cur->next;
                if (!cur)
                {
                    cur = it.FUN_0053dcf0();
                }
                it.cur = cur;
            }
            while (cur);
            return 1;
        }
        case 0xaa375fe8:
        msg->s9();
        msg->s14();
        m50.FUN_004b0390(&t);
        cur = t.cur;
        it.cur = cur;
        it.ht = t.ht;
        if (!cur)
        {
            break;
        }
        do
        {
            LN* h = cur->list;
            n = h->next;
            if (n != h)
            {
                do
                {
                    n->val->s25();
                    n = n->next;
                }
                while (n != cur->list);
            }
            cur = cur->next;
            if (!cur)
            {
                cur = it.FUN_0053dcf0();
            }
            it.cur = cur;
        }
        while (cur);
        return 1;
        case 0xaa1d07f3:
        m50.FUN_004b0390(&t);
        cur = t.cur;
        it.cur = cur;
        it.ht = t.ht;
        if (!cur)
        {
            break;
        }
        do
        {
            LN* h = cur->list;
            n = h->next;
            if (n != h)
            {
                do
                {
                    n->val->s26();
                    n = n->next;
                }
                while (n != cur->list);
            }
            cur = cur->next;
            if (!cur)
            {
                cur = it.FUN_0053dcf0();
            }
            it.cur = cur;
        }
        while (cur);
        return 1;
        case 0xa6b79612:
        {
            if (m4c != 0)
            {
                break;
            }
            Veh* v = DAT_00b43dd8;
            Vc* src = (Vc*)((char*)v + 0x3c);
            Vc* dst = &m40;
            if (!(FUN_005d6f90(dst, src) > DAT_00a95ffc[v->mc]))
            {
                break;
            }
            dst->x = src->x;
            dst->y = src->y;
            dst->z = src->z;
            MAIN->FUN_005177f0();
            return 1;
        }
        case 0xcad61e00:
        m4c = 1;
        break;
        case 0xebff18a3:
        {
            int id = msg->s24();
            int o = msg->s10();
            if (((Occ*)o)->s6()->s3(0x29244db))
            {
                break;
            }
            Ent* e = m3c->s11(id);
            if (!e)
            {
                break;
            }
            Rnd rng;
            rng.FUN_00913a5c(-1);
            double r = e->m2c;
            if (!(rng.FUN_0091372e() <= r))
            {
                break;
            }
            MAIN->FUN_005163d0(e, o, 0);
            return 1;
        }
        case 0xead61e16:
        m4c = 0;
        case 0xa6b79602:
        MAIN->FUN_005177f0();
        break;
    }
    return 1;
}
#pragma code_seg()
// submitted: wave14-d; model claude-opus-5-5
// fixes-bug: case 0x44778230 reads t.cur before m50.begin() fills t and never sets it.cur before the loop (uninitialised iterator)
// improves: 00519360
