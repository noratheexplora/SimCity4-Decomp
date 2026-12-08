//@@block 006C09E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Ser_6c0 { V1 virtual void AddRef(); virtual void Release(); };
struct Strm_6c0 { V4 V1 V1 V1 virtual bool ReadU16(unsigned short&); V1 virtual bool ReadU32(unsigned int&); V1 V1 V1 V1 V4 virtual bool GetError(); };
struct Ref_6c0 {
    Ser_6c0* p;
    __forceinline Ref_6c0(Ser_6c0* q) : p(q) { if (p) p->AddRef(); }
    __forceinline Ref_6c0(const Ref_6c0& o) : p(o.p) { if (p) p->AddRef(); }
    __forceinline ~Ref_6c0() { if (p) p->Release(); }
};
struct Node_6c0 { Node_6c0* next; Node_6c0* prev; Ref_6c0 val; };
inline void* operator new(unsigned int, void* p) { return p; }
void* FUN_0090cf54(unsigned int);
struct List_6c0 {
    Node_6c0* head;
    __forceinline void push_back(const Ref_6c0& v) {
        Node_6c0* pos = head;
        Node_6c0* n = (Node_6c0*)FUN_0090cf54(sizeof(Node_6c0));
        new (&n->val) Ref_6c0(v);
        Node_6c0* pv = pos->prev;
        n->next = pos;
        n->prev = pv;
        pv->next = n;
        pos->prev = n;
    }
};
char FUN_005d9730(Strm_6c0*, unsigned int, Ser_6c0**, int);
struct Lot_6c0 { char pad[0x18]; List_6c0 occ; bool Read(Strm_6c0* s); };
#pragma code_seg(".text$006C09E0")
bool Lot_6c0::Read(Strm_6c0* s)
{
    unsigned short ver;
    s->ReadU16(ver);
    if (ver != 1)
        return false;
    unsigned int count;
    s->ReadU32(count);
    for (unsigned int i = 0; i < count; i++)
    {
        Ser_6c0* obj = 0;
        FUN_005d9730(s, 0xe818fced, &obj, 0);
        occ.push_back(Ref_6c0(obj));
        obj->Release();
    }
    return !s->GetError();
}
#pragma code_seg()




// submitted: m6-a; model claude-opus-5-5
// fixes-bug: best draft falls off the end without returning !stream->GetError() (vslot 0x48)
// improves: 006C09E0
