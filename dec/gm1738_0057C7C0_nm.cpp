// NM 0057C7C0 StartLeakAtPipe: orig 185 B, ours 185 B, 2 diff lines (was 6); float Leak fields fixed the zero copies; f8 store is one instr before 'mov eax,esp' of the in-place iterator copy
//@@block 0057C7C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern float DAT_00b22b5c;
struct Leak { float f0, f4, f8; int x; int z; int f14, f18; int f1c; __forceinline Leak() { f0 = DAT_00b22b5c; f4 = DAT_00b22b5c; f8 = DAT_00b22b5c; } };
struct LNode { LNode *next; LNode *prev; Leak data; };
struct LIt { LNode *n; LIt(LNode *p) : n(p) {} LIt(const LIt &o) : n(o.n) {} };
struct LList {
    LNode *head;
    LIt insert(LIt pos, const Leak &v);
    __forceinline void push_back(const Leak &v) { insert(LIt(head), v); }
};
struct cPipeSub { V4 V4 virtual void Fill(Leak *l); };
struct cPipe { V16 V16 V16 V4 V4 V1 V1 V1 virtual void GetXZ(int *x, int *z); cPipeSub sub; };
struct cSC4DisasterInstancePipeBurst {
    char pad[0x28]; LList leaks;
    void CreateLeakEffectForPipe(Leak *l);
    bool StartLeakAtPipe(cPipe *pipe);
};
#pragma code_seg(".text$0057C7C0")
bool cSC4DisasterInstancePipeBurst::StartLeakAtPipe(cPipe *pipe)
{
    int x, z;
    pipe->GetXZ(&x, &z);
    for (LNode *n = leaks.head->next; n != leaks.head; n = n->next) {
        if (n->data.x == x && n->data.z == z)
            return false;
    }
    leaks.push_back(Leak());
    Leak *l = &leaks.head->prev->data;
    pipe->sub.Fill(l);
    l->x = x;
    l->z = z;
    l->f1c = 0;
    CreateLeakEffectForPipe(l);
    return true;
}
#pragma code_seg()




