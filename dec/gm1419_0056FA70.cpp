// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4WatercraftManager_VT {        // vtable 00a9df10, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4AutomataManager_VT {        // interface of cSC4WatercraftManager, 38 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int Activate(int);   // +0x14
    virtual int IsActive();   // +0x18
    virtual int AddAutomaton(int);   // +0x1c
    virtual int RemoveAutomaton(int, int);   // +0x20
    virtual int Pause();   // +0x24
    virtual int Resume();   // +0x28
    virtual int IsPaused();   // +0x2c
    virtual int GetAutomataCount();   // +0x30
    virtual int IsDrivingMode();   // +0x34
    virtual int GetMinZoom();   // +0x38
    virtual int CreateAutomaton_uint32_t__cS3DVector3_const___uint32_t__cGZPersistResourceKey_const___cIGZMessageTarget2___uint8_t__cS3DVector3_const__(int, int, int, int, int, int, int);   // +0x3c
    virtual int GetRandomCreationPoint(int, int, int, int, int, int, int);   // +0x40
    virtual int Dispatch(int, int, int, int, int);   // +0x44
    virtual int Dispatch_18(int, int, int, int, int, int, int);   // +0x48
    virtual int TranslateDispatchLocation(int, int);   // +0x4c
    virtual int TranslateDispatchLocation_20(int, int);   // +0x50
    virtual int ChaseAutomaton(int, int, int, int);   // +0x54
    virtual int ChaseAutomaton_22(int, int);   // +0x58
    virtual int SetMaxCount(int);   // +0x5c
    virtual int HandleTuningParametersChanged();   // +0x60
    virtual int ChooseRandomExemplar(int, int, int, int);   // +0x64
    virtual int ChooseRandomExemplarByFilter(int, int, int, int, int);   // +0x68
    virtual int ChooseExemplarByCrimeType(int, int, int);   // +0x6c
    virtual int GetExemplarData();   // +0x70
    virtual int GetExemplarDataMap();   // +0x74
    virtual int CanCreateGroup(int);   // +0x78
    virtual int TrackAutomataGroupInstances(int, int);   // +0x7c
    virtual int GetInstancesOfGroup(int, int);   // +0x80
    virtual int ReleaseAutomatonSet(int);   // +0x84
    virtual int SetCameraFollow(int);   // +0x88
    virtual int IsCameraFollowUpdating();   // +0x8c
    virtual int GetSourceBuildingCount(int);   // +0x90
    virtual int GetSourceBuildingCountForAutomataGroup(int);   // +0x94
};
// ---- end generated types ----
//@@block 0056FA70
typedef unsigned int uint; typedef unsigned short ushort; typedef unsigned char uchar;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Ser { V4 V1 V1 virtual void w16(ushort); virtual void w7(ushort); virtual void w32(int); V4 V4 V1 virtual char failed(); };
char FUN_005d99a0(Ser*, void*);
void FUN_005d9fd0(Ser*, uchar);
void FUN_005dada0(Ser*, void*);
struct Node { Node* next; uint key; void* val; };
struct HT;
struct HT { int p0; Node** b; Node** e; int p; int size; long FUN_004b0390(struct HIt*);
  __forceinline uint buckets() { return e - b; } };
struct HIt { Node* n; HT* t;
  __forceinline void inc() {
    Node* old = n;
    n = old->next;
    if (!n) {
      uint bk = old->key % t->buckets();
      while (!n && ++bk < t->buckets()) n = t->b[bk];
    }
  }
};
struct Node1 { Node1* next; uint key; };
struct Ent { int p0; void* a; void* b; int mode; ushort w10, w12, w14, w16; uchar b18; ushort w1a, w1c; ushort p1e; char v20[0xc]; char v2c[0x10]; };
struct Node3 { Node3* next; void* key; char p8[8]; Ent* vb; Ent* ve; Ent* vc; void* val; };
struct HT3 { int p0; Node3** b; Node3** e; int p; int size; };
struct C0056FA70 {
  char p0[0xa84]; HT3 h3; HT h1; HT h2;
  char FUN_0050cb80(Ser*);
  int Write(Ser* s);
};
#pragma code_seg(".text$0056FA70")
int C0056FA70::Write(Ser* s)
{
    s->w7(6);
    if (FUN_0050cb80(s))
    {
        s->w32(h1.size);
        HIt it;
        h1.FUN_004b0390(&it);
        s->w32(h2.size);
        h2.FUN_004b0390((&it));
        while (it.n)
        {
            it.inc();
            FUN_005d99a0(s, (void*)it.n->key);
        }
        while (it.n != 0)
        {
            void* v = it.n->val;
            FUN_005d99a0(s, (void*)it.n->key);
            FUN_005d99a0(s, v);
            it.inc();
        }
        {
            Node3** bk = h3.b;
            if ((uint)(h3.e - bk))
            {
                uint i = 0;
                Node3** q = bk;
                {
                    Node3* c = bk[i];
                    do
                    {
                        i++;
                        if (*q)
                        {
                            goto found;
                        }
                        q++;
                    }
                    while (i < (uint)(h3.e - h3.b));
                    found:
                    if (c)
                    {
                        do
                        {
                            FUN_005d99a0(s, c->key);
                            FUN_005d99a0(s, c->val);
                            Ent* c_119 = c->vb;
                            unsigned a_11 = c->ve - c_119;
                            s->w32(a_11);
                            for (Ent* e = c->vb; e != c->ve; e++)
                            {
                                void* a_350 = e->a;
                                FUN_005d99a0(s, a_350);
                                FUN_005d99a0(s, e->b);
                                {
                                    int v = -1;
                                    switch (e->mode)
                                    {
                                        case 0:
                                        v = 0;
                                        break;
                                        break;
                                        case 1:
                                        v = 1;
                                    }
                                    s->w32(v);
                                }
                                s->w7(e->w10);
                                s->w7(e->w12);
                                s->w7(e->w14);
                                s->w7(e->w16);
                                FUN_005d9fd0(s, e->b18);
                                Ser* c_278 = s;
                                c_278->w16(e->w1a);
                                s->w16(e->w1c);
                                FUN_005dada0(s, e->v20);
                                FUN_005dada0(s, e->v2c);
                            }
                            Node3* old = c;
                            if (!c)
                            {
                                uint b2 = (uint)old->key % (uint)(h3.e - h3.b);
                                while (!c && ++b2 < (uint)(h3.e - h3.b))
                                {
                                    c = h3.b[b2];
                                }
                            }
                            c = old->next;
                        }
                        while (c);
                    }
                    goto out;
                }
            }
            out:
            ;
        }
        s->w32(h3.size);
    }
    return !s->failed();
}
#pragma code_seg()





