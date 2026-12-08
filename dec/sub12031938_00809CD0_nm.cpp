//@@block 00809CD0
#include <list>
struct TexKey { int a; int b; };
struct TexHash { int erase(const TexKey &); };
struct TexEntry {
    char pad[0xc]; int c; int d; int id; unsigned int w, h, depth; int size;
    unsigned char r, g, b, a; char pad2[4]; int params;
};
struct TexReq { int id; unsigned int w, h, depth; int pad10; int fmt; int fmt2; };
bool __cdecl FindBitCounts(int, int, unsigned int *, unsigned int *, unsigned int *, unsigned int *);
class cS3DTextureBindingFactory {
public:
    TexEntry *FindFree(TexReq *req);
    int FindBindingParams(int, unsigned int);
    void FindBindingDimensions(unsigned int, unsigned int, unsigned int, unsigned int *, unsigned int *, unsigned int *);
    char pad[0x3c]; TexHash hash; char pad40[0x50 - 0x40];
    std::list<TexEntry *> freeList; int used; int freeBytes; int count5c; int count60;
};
#pragma code_seg(".text$00809CD0")


TexEntry *cS3DTextureBindingFactory::FindFree(TexReq *req)
{
    unsigned int r, g, b, a;
    FindBitCounts(req->fmt, req->fmt2, &r, &g, &b, &a);
    int params = FindBindingParams(req->fmt, a);
    unsigned int d;
    unsigned int h;
    unsigned int w;
    FindBindingDimensions(req->w, req->h, req->depth, &w, &h, &d);
    std::list<TexEntry *>::reverse_iterator rit = freeList.rbegin();
    std::list<TexEntry *>::reverse_iterator rend = freeList.rend();
    for (; rit != rend; ++rit)
    {
        TexEntry *e = *rit;
        if (e->id == req->id && e->w == w && e->h == h && e->depth == d && e->params == params)
        {
            freeList.erase(--rit.base());
            used -= e->size;
            freeBytes += e->size;
            count60--;
            count5c++;
            e->r = (unsigned char)r;
            e->g = (unsigned char)g;
            e->b = (unsigned char)b;
            e->a = (unsigned char)a;
            if (0 != e->c)
            {
                {
                    {
                        TexKey k;
                        k.a = e->d;
                        k.b = e->c;
                        hash.erase(k);
                    }
                }
                e->d = 0;
                e->c = 0;
                return e;
            }
            return e;
        }
    }
    return 0;
}
#pragma code_seg()


// submitted: wave20-a; model claude-opus-5-5
// fixes-bug: best draft reads TexEntry params at +0x38; the original compares +0x30
// improves: 00809CD0
