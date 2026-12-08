//@@block 0047FC50
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint;
extern "C" void* memmove(void*, const void*, unsigned int);
void* opnew(unsigned int n);
void* rzalloc(unsigned int n);
void rzfree(void* p);
struct Key3 { uint a, b, c; };
struct Fmt { int a, b; __forceinline Fmt(int x, int y) { a = x; b = y; } };
struct Buf {
     
     V1 virtual void Init(int w, int h, Fmt f);
     V1 V4 V1 V4 V1 V1 V1 V1 V1 V4 V1 virtual void Fill(int c);
    V4 V1 V1  V1 V1  V1 V1 V1 V1 V4 V1   V1 
    V1 V1 virtual int MakeColor(int a, int r, int g, int b);
};
struct COM { V1 V1 V1 virtual bool Create(uint a, uint b, Buf** out); };
COM* GZCOM();
bool TextureToBuffer(Key3* k, Buf** out);
struct Filter {
    virtual void QI();
    virtual void AddRef();
    virtual void Release();
    uint rc, a, b;
};
struct Item { char pad[24]; uint id; };
struct List { V4 V4 V1 virtual int Count(); virtual Item* At(int i); };
struct Mgr { V16 V1 virtual void Get(List** out, Filter* f); };
extern Mgr* gMgr;
extern void* vtFilter[];
struct UVec {
    uint* b; uint* e; uint* c;
    void Insert(uint* pos, const uint* v, void* tag, int a, int d);
    void Copy(const UVec* o);
};
void SortU(uint* b, uint* e);
struct Ed {
    char pad[0x1c2];
    UVec types;
    Buf** gb; Buf** ge; Buf** gc;
    void GetAll(UVec* out);
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$0047FC50")
void Ed::GetAll(UVec* out)
{
    uint *s;
    Item *it;
    if (types.e == types.b)
    {
        UVec* v = &types;
        Mgr* m = gMgr;
        if (m != 0)
        {
            Filter* t = (Filter*)opnew(0x10);
            Filter* f = 0;
            if (t != 0)
            {
                t->rc = 0;
                *(void**)t = vtFilter;
                *W_addr(t->a) = 0x7ab50e44;
                t->b = 0x986135e;
                f = t;
            }
            f->AddRef();
            List* l;
            m->Get(&l, f);
            f->Release();
            int i = 0;
            int n = l->Count();
            while (i < n)
            {
                it = l->At(i);
                i++;
                uint* p = v->e;
                if (p != v->c)
                {
                    if (0 != p)
                    {
                        *p = it->id;
                    }
                    v->e++;
                }
                else
                {
                    void* a_177 = &out;
                    v->Insert(p, &it->id, a_177, 1, 1);
                }
            }
            if ((uint)(v->e - v->b) >= 2)
            {
                SortU(v->b, types.e);
                for (uint i = 0; i < (uint)(v->e - v->b) - 1; i++)
                {
                    if (v->b[i + 1] < v->b[i] + 5)
                    {
                        s = (&v->b[i + 1]) + 1;
                        if (v->e != s)
                        {
                            uint * c_10 = *(uint * volatile*)&s;
                            void* a_20 = (&v->b[i + 1]);
                            memmove(a_20, c_10, (char*)v->e - (char*)c_10);
                        }
                        uint* c_213 = *(uint* volatile*)&v->e;
                        i--;
                        v->e--;
                    }
                }
            }
            uint j = 0;
            if (j < (uint)(v->e - v->b))
            {
                do
                {
                    Key3 k;
                    k.c = v->b[j] + 3;
                    Buf* buf;
                    k.a = 0x7ab50e44;
                    k.b = 0x986135e;
                    if ((!TextureToBuffer(&k, &buf)) && (GZCOM()->Create(0xc470d325, 0x20732180, &buf)))
                    {
                        buf->Init(0x20, 0x20, Fmt(3, 0x10));
                        int a_68 = buf->MakeColor(0xff, 0, 0, 0);
                        buf->Fill(a_68);
                    }
                    Buf** pos = ge;
                    if (pos != gc)
                    {
                        if (!(pos == 0))
                        {
                            *pos = buf;
                        }
                        ++ge;
                    }
                    else
                    {
                        Buf** old = gb;
                        uint sz = pos - old;
                        uint one;
                        one = 1;
                        uint cur = sz;
                        const uint* pm = &one;
                        if (!(sz < 1))
                        {
                            pm = &cur;
                        }
                        uint cap = *pm + sz;
                        Buf** mem;
                        if (cap != 0)
                        {
                            mem = (Buf**)rzalloc(cap * 4);
                        }
                        else
                        {
                            mem = 0;
                        }
                        Buf** dst;
                        if (pos == gb)
                        {
                            dst = mem;
                        }
                        else
                        {
                            uint bytes = (char*)pos - (char*)gb;
                            dst = (Buf**)((char*)memmove(mem, gb, bytes) + bytes);
                        }
                        *dst = buf;
                        Buf** ne = dst + 1;
                        if (gb != 0)
                        {
                            rzfree(gb);
                        }
                        gb = mem;
                        ge = ne;
                        gc = mem + cap;
                    }
                    j++;
                }
                while (j < (uint)(v->e - v->b));
            }
        }
    }
    out->Copy(&types);
}
#pragma code_seg()
