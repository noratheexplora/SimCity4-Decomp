//@@block 00606750
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint;
void __cdecl FUN_0090cf63(void*);
void* __cdecl FUN_009eeb70(void*, const void*, uint);
struct IGZ { virtual int QI(int, int); virtual int AddRef(); virtual int Release(); V1 virtual void Stop(int); };
struct IMgr { V4 V4 virtual void Remove(IGZ*, int); };
struct IApp { V16 V16 V4 V4 V4 virtual IMgr* GetMgr(); };
extern IApp* DAT_00b43cec;
struct LNode { LNode* next; LNode* prev; };
struct Timer { int t; void Stop(); };
struct Job {
    int m00; int m04; IGZ* m08; IGZ* m0c; IGZ** vb; IGZ** ve; IGZ** vc; LNode* m1c; Timer m20;
    char p24[0x3c - 0x24]; char m3c[0x20]; char m5c[4];
};
void __cdecl FUN_00605870(IGZ*);
void __cdecl FUN_00605b30(LNode**, int);
__forceinline IGZ** CopyP(IGZ** f, IGZ** l, IGZ** r)
{
    if (f == l)
        return r;
    int n = (char*)l - (char*)f;
    return (IGZ**)((char*)FUN_009eeb70(r, f, n) + n);
}
struct Crew {
    void DestroyVehicle(void*);
    void StopConstruction(Job* c, bool full);
};
#pragma code_seg(".text$00606750")
void Crew::StopConstruction(Job* c, bool full)
{
    if (c->m0c) {
        c->m0c->Stop(0);
        c->m0c->Release();
        c->m0c = 0;
    }
    if (c->m08) {
        FUN_00605870(c->m08);
        c->m08->Release();
        c->m08 = 0;
    }
    IMgr* m = DAT_00b43cec->GetMgr();
    int n = c->ve - c->vb;
    for (int i = 0; i < n; i++) {
        m->Remove(c->vb[i], 0);
        c->vb[i]->Release();
    }
    c->ve = CopyP(c->ve, c->ve, c->vb);
    if (full) {
        DestroyVehicle(c->m3c);
        DestroyVehicle(c->m5c);
        FUN_00605b30(&c->m1c, 1);
        LNode* cur = c->m1c->next;
        while (cur != c->m1c) {
            LNode* t = cur;
            cur = cur->next;
            FUN_0090cf63(t);
        }
        c->m1c->next = c->m1c;
        c->m1c->prev = c->m1c;
    }
    c->m00 = 0;
    c->m20.Stop();
}
#pragma code_seg()

