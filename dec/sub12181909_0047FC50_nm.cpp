#include <vector>
#include <algorithm>
//@@block 0047FC50
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint;
void *G20NewArray(unsigned n);
struct cGZPersistResourceKey { uint type, group, instance; __forceinline cGZPersistResourceKey(uint t, uint g, uint i) { type = t; group = g; instance = i; } };
struct BufFormat { int a, b; __forceinline BufFormat(int x, int y) { a = x; b = y; } __forceinline BufFormat(const BufFormat &o) { a = o.a; b = o.b; } };
struct cIGZBuffer {
    V1 V1 V1
    virtual void Init(int w, int h, BufFormat f);   // +0x0c
    V4 V4 V4 V1 V1
    virtual void Fill(int c);   // +0x48
    V4 V4 V1 V1 V1
    virtual int MakeColor(int a, int r, int g, int b);   // +0x78
};
struct cIGZCOM { V1 V1 V1 virtual bool GetClassObject(uint clsid, uint iid, void *out); };
cIGZCOM *RZGetFramework_COM();   // 0090DDF1
bool TextureToBuffer(const cGZPersistResourceKey *key, cIGZBuffer **out);   // 00604920
struct KeyFilter {
    virtual void QI();
    virtual void AddRef();
    virtual void Release();
    uint refCount, type, group;
};
extern void *PTR_FUN_00a8d440[];
struct KeyFilterNew {
    void *vptr;
    uint refCount, type, group;
    __forceinline KeyFilterNew(uint t, uint g) { refCount = 0; vptr = PTR_FUN_00a8d440; type = t; group = g; }
    __forceinline static void *operator new(unsigned n) { return G20NewArray(n); }
};
struct OccItem { char pad_0x0[8]; uint id; };
struct OccList { V4 V4 V1 virtual int Count(); virtual OccItem *At(int i); };
struct OccMgr { V16 V1 virtual void Get(OccList **out, KeyFilter *f); };
extern OccMgr *DAT_00b43ca8;
struct Ed {
    char pad_0x0[0x1c4];
    std::vector<uint> types;
    std::vector<cIGZBuffer *> buffers;
    void GetAll(std::vector<uint> *out);
};
#pragma code_seg(".text$0047FC50")
void Ed::GetAll(std::vector<uint> *out)
{
    if (types.empty())
    {
        OccMgr *m = DAT_00b43ca8;
        if (m)
        {
            KeyFilter *f = (KeyFilter *)new KeyFilterNew(0x7ab50e44, 0x986135e);
            f->AddRef();
            OccList *l;
            m->Get(&l, f);
            f->Release();
            int i = 0;
            int n = l->Count();
            for (; i < n; i++)
                types.push_back(l->At(i)->id);
            if (types.size() >= 2)
            {
                std::sort(types.begin(), types.end());
                for (uint i = 0; i < types.size() - 1; i++)
                {
                    if (types[i + 1] < types[i] + 5)
                    {
                        types.erase(types.begin() + i + 1);
                        i--;
                    }
                }
            }
            for (uint j = 0; j < types.size(); j++)
            {
                cGZPersistResourceKey key(0x7ab50e44, 0x986135e, types[j] + 3);
                cIGZBuffer *buf;
                if (!TextureToBuffer(&key, &buf))
                {
                    if (RZGetFramework_COM()->GetClassObject(0xc470d325, 0x20732180, &buf))
                    {
                        buf->Init(0x20, 0x20, BufFormat(3, 0x10));
                        buf->Fill(buf->MakeColor(0xff, 0, 0, 0));
                    }
                }
                buffers.push_back(buf);
            }
        }
    }
    *out = types;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0047FC50
