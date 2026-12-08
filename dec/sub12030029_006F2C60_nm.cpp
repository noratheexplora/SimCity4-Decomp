#include <vector>
//@@block 006F2C60
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void* __cdecl FUN_009eeb70(void*, void*, unsigned);
void __cdecl FUN_0090cf63(void*);
struct Obj { V1 V1 virtual void Release(); };
struct LN { LN* next; LN* prev; Obj* val; };
struct HNode { HNode* next; unsigned key; LN* list; };
struct HTable { int p0; HNode** b; HNode** e; };
struct HIter { HNode* node; HTable* t; };
struct Hash { char d[0x14]; HIter* Begin(HIter*); void Clear(); };
struct ISys { V1 V1 V1 V1 V1 V1 virtual void Unreg(void*, unsigned); };
struct IMsg { V16 V4 virtual void Unreg(void*); };
struct GApp { V16 V16 V16 V1 V1 virtual IMsg* Msg(); };
extern GApp* DAT_00b43cec;
extern ISys* DAT_00b43ccc;
ISys* __cdecl FUN_00602600();
struct PD {
    int p0[3]; char b0c; char p1[7]; char b14; char p2[0xa00-0x15];
    char ba00; std::vector<Obj*> a04; Obj* a10; Obj* a14; Obj* a18; Obj* a1c;
    std::vector<Obj*> a20; char p4[0xa48-0xa2c]; Hash a48; LN* a5c; LN* a60; LN* a64;
    char Shutdown();
};
#pragma code_seg(".text$006F2C60")
char PD::Shutdown()
{
    if (b0c) {
        HIter it;
        HNode* node;
        HTable* t;
        LN* p;
        Obj** q;
        Obj** qe;
        b0c = 0;
        a48.Begin(&it);
        node = it.node;
        t = it.t;
        if (node) {
            do {
                p = node->list->next;
                if (p != node->list) {
                    do {
                        Obj* v = p->val;
                        if (v)
                            v->Release();
                        p = p->next;
                    } while (p != node->list);
                }
                HNode* nx = node->next;
                if (nx) {
                    node = nx;
                } else {
                    unsigned bk = node->key % (unsigned)(t->e - t->b);
                    unsigned n = t->e - t->b;
                    node = 0;
                    do {
                        if (++bk >= n)
                            break;
                        node = t->b[bk];
                    } while (!node);
                }
            } while (node);
        }
        a48.Clear();
        p = a60->next;
        if (p != a60) {
            do {
                Obj* v = p->val;
                if (v)
                    v->Release();
                p = p->next;
            } while (p != a60);
        }
        p = a60->next;
        if (p != a60) {
            do {
                LN* c = p;
                p = p->next;
                FUN_0090cf63(c);
            } while (p != a60);
        }
        a60->next = a60;
        a60->prev = a60;
        p = a5c->next;
        if (p != a5c) {
            do {
                Obj* v = p->val;
                if (v)
                    v->Release();
                p = p->next;
            } while (p != a5c);
        }
        p = a5c->next;
        if (p != a5c) {
            do {
                LN* c = p;
                p = p->next;
                FUN_0090cf63(c);
            } while (p != a5c);
        }
        a5c->next = a5c;
        a5c->prev = a5c;
        p = a64->next;
        if (p != a64) {
            do {
                Obj* v = p->val;
                if (v)
                    v->Release();
                p = p->next;
            } while (p != a64);
        }
        q = a20.begin();
        qe = a20.end();
        if (q != qe) {
            do {
                Obj* v = *q;
                if (v)
                    v->Release();
                ++q;
            } while (q != qe);
        }
        {
            a20.clear();
        }
        {
            IMsg* m = DAT_00b43cec->Msg();
            if (m)
                m->Unreg((char*)this + 4);
        }
        {
            ISys* s = DAT_00b43ccc;
            if (s) {
                void* me = (char*)this + 4;
                s->Unreg(me, 0x99ef1142);
                s->Unreg(me, 0x99ef1143);
                s->Unreg(me, 0xc9da96e8);
                s->Unreg(me, 0xc9da96e9);
                s->Unreg(me, 0x44778231);
                s->Unreg(me, 0x44778234);
                s->Unreg(me, 0x26d31ec1);
                s->Unreg(me, 0xe8bda2e7);
                s->Unreg(me, 0x8a07ae00);
                s->Unreg(me, 0xaa375fe8);
                s->Unreg(me, 0xca5e5027);
                s->Unreg(me, 0x278e6003);
                s->Unreg(me, 0x678e6e3a);
            }
        }
        FUN_00602600()->Unreg((char*)this + 4, 0xc0);
        if (b14)
            b14 = 0;
        if (a10) { a10->Release(); a10 = 0; }
        if (a14) { a14->Release(); a14 = 0; }
        if (a1c) { a1c->Release(); a1c = 0; }
        if (a18) { a18->Release(); a18 = 0; }
        if (ba00) {
            int cnt = a04.size();
            int i;
            i = 0;
            if (cnt > 0) {
                do {
                    a04[i]->Release();
                } while (++i < cnt);
            }
            {
                a04.clear();
            }
            ba00 = 0;
        }
    }
    return 1;
}
#pragma code_seg()







// submitted: wave10-a; model claude-opus-5-5
// improves: 006F2C60
