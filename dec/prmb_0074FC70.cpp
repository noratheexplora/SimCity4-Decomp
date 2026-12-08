//@@block 0074FC70
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct G1017a_Strm;
struct G1017a_Obj { V1 V1 virtual void Release(); V4 virtual G1017a_Strm* GetStream(); };
struct G1017a_Mgr { V1 V1 V1 virtual bool GetResource(void* key, unsigned long type, G1017a_Obj** out, int, int); };
extern G1017a_Mgr* g1017a_b4bc40;
struct G1017a_VecF { float* b; float* e; float* c; void resize(unsigned n, const float& v); };
struct G1017a_Desc {
    unsigned long f0; int f4; int f8; G1017a_VecF v; int f18; int f1c; int f20; char rest[0x44];
    __forceinline void Init() { v.b = 0; v.e = 0; v.c = 0; f18 = 0; f1c = 0; f20 = 0; }
    void CopyFrom(const G1017a_Desc& o);
    void Destroy();
};
struct G1017a_Pair { unsigned long first; G1017a_Desc second; void Destroy(); int _pad_prm[6]; };
struct G1017a_Node { int col; void* par; void* l; void* r; unsigned long k; G1017a_Desc v; };
struct G1017a_Map {
    G1017a_Node* head;
    void find(G1017a_Node** it, const unsigned long& k);
    void insert(G1017a_Node** res, const G1017a_Pair& p);
    unsigned erase(const unsigned long& k);
};
extern G1017a_Map g1017a_b4bd58;
bool __cdecl G1017a_ReadWhole(G1017a_Strm*, G1017a_Desc*);
bool __cdecl G1017a_ReadComp(G1017a_Strm*, G1017a_Desc*);
bool __cdecl G1017a_ReadUI(G1017a_Strm*, G1017a_Desc*);
struct G1017a_Key { int f0; int f4; unsigned long f8; };
#pragma code_seg(".text$0074FC70")
void __cdecl G1017a_ReadBrushDescription(G1017a_Key* p)
{
    const unsigned long* key = &p->f8;
    G1017a_Node* it;
    g1017a_b4bd58.find(&it, *key);
    {
        if (it == g1017a_b4bd58.head)
        {
            G1017a_Obj* obj;
            if (g1017a_b4bc40->GetResource(p, 0xa52160f5, &obj, 0, 0))
            {
                G1017a_Desc tmp;
                G1017a_Pair pr;
                tmp.Init();
                pr.first = *key;
                {
                    G1017a_Desc c_12 = tmp;
                    pr.second.CopyFrom(c_12);
                }
                G1017a_Node* res[2];
                g1017a_b4bd58.insert(res, pr);
                pr.Destroy();
                tmp.Destroy();
                {
                    G1017a_Desc* d = &res[0]->v;
                    G1017a_Strm* s = obj->GetStream();
                    d->v.resize(5, 0.0f);
                    *(int*)&d->v.b[0] = 0;
                    *(int*)&d->v.b[1] = 0;
                    *(int*)&d->v.b[2] = 0;
                    *(int*)&d->v.b[3] = 0;
                    *(int*)&d->v.b[4] = 0;
                    if (!G1017a_ReadWhole(s, d) || !G1017a_ReadComp(s, d) || !G1017a_ReadUI(s, d))
                    {
                        g1017a_b4bd58.erase(*key);
                    }
                    obj->Release();
                    d->f0 = *key;
                }
            }
        }
    }
}
#pragma code_seg()
