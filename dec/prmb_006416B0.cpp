//@@block 006416B0
typedef unsigned int uint; typedef unsigned char uchar;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V1 V1 V1 V4 V4
#define V64 V16 V16 V16 V16
extern char PTR_FUN_00a80810[];
extern "C" void* __stdcall FUN_0090cf54(uint n); // KEEP-WORSE proven cdecl
extern "C" void __cdecl FUN_0090cf63(void* p);
extern "C" uint __cdecl FUN_0090fcef(const char* s);
struct SStr { SStr(const char* s); ~SStr(); char p[0x18]; };
struct Str {
  void* vt; char* begin; char* end; char* cap; int extra;
  void FUN_004089b0(const void* s, int pos, int n, char* tag);
  char FUN_0090f335(int ch, Str* out);
  __forceinline void Init() {
    begin = 0; end = 0; cap = 0;
    char* p = (char*)FUN_0090cf54(8);
    begin = p; end = p; cap = p + 8;
    *p = 0;
    vt = PTR_FUN_00a80810;
    extra = 0;
  }
};
struct Val { int id; char p4[0xe8]; int ec; int f0; int f4; int f8; };
struct Node { Node* next; uint key; Val v; };
struct Map { int p0; Node** b; Node** e; Val* FUN_0062c2f0(uint* k);
  __forceinline Node* Find(uint k) {
    Node* n = b[k % (uint)(e - b)];
    for (; n; n = n->next) if (n->key == k) break;
    return n;
  }
};
struct Rules { int p0; Map* map; char p8[0x10]; int first; };
struct Reader { V4 V4 V1 V1 virtual char Find(SStr* s, int a); };
#pragma code_seg(".text$006416B0")
void FUN_006416b0(Reader* rd, const char* src, Rules* c)
{
    uint cur;
    char *tb;
    static SStr sRot("RotationRing");
    static SStr sAdd("AddTypes");
    {
        Str line;
        {
            char tag;
            line.FUN_004089b0(src ? src + 4 : 0, 0, -1, &tag);
        }
        line.vt = PTR_FUN_00a80810;
        if (rd->Find(&sRot, 0))
        {
            Val* first = 0;
            Val* prev = 0;
            c->first = -1;
            for (;;)
            {
                Str tok;
                tok.Init();
                char more = line.FUN_0090f335(0x2c, &tok);
                uint id = FUN_0090fcef(tok.begin);
                if (c->first < 0)
                {
                    c->first = id;
                }
                Node* n = c->map->Find(id);
                if (n)
                {
                    Val* e = &n->v;
                    if (prev)
                    {
                        e->ec = prev->id;
                        e->f0 = first->id;
                        prev->f0 = e->id;
                        first->ec = e->id;
                    }
                    prev = e;
                    if (first == 0)
                    {
                        first = e;
                    }
                }
                tb = tok.begin;
                tok.vt = PTR_FUN_00a80810;
                if (!more)
                {
                    goto freetok;
                }
                if (tb)
                {
                    FUN_0090cf63(tb);
                }
            }
        }
        if (rd->Find(&sAdd, 0))
        {
            cur = c->first;
            {
                Val* prev = 0;
                Val* first = 0;
                for (;;)
                {
                    Str tok;
                    tok.Init();
                    char more = line.FUN_0090f335(0x2c, &tok);
                    uint id = FUN_0090fcef(tok.begin);
                    if (!first)
                    {
                        c->first = id;
                    }
                    Node* n = c->map->Find(id);
                    if (n)
                    {
                        Val* e = &n->v;
                        if (prev)
                        {
                            e->ec = prev->id;
                            prev->f0 = e->id;
                            first->ec = e->id;
                            e->f0 = first->id;
                        }
                        if (!first)
                        {
                            first = e;
                        }
                        prev = e;
                        Map* map = c->map;
                        Node* n2 = map->Find(cur);
                        if (n2)
                        {
                            cur = n2->v.f8;
                            Val* r = map->FUN_0062c2f0((&cur));
                            e->f4 = n2->v.id;
                            e->f8 = r->id;
                            n2->v.f8 = e->id;
                            r->f4 = e->id;
                            cur = n2->v.f0;
                        }
                    }
                    tb = tok.begin;
                    tok.vt = PTR_FUN_00a80810;
                    if (!more)
                    {
                        goto freetok;
                    }
                    if (tb)
                    {
                        FUN_0090cf63(tb);
                    }
                }
            }
        }
        goto end;
        line.extra = 0;
        freetok:
        if (tb)
        {
            FUN_0090cf63(tb);
        }
        end:
        {
            char* b = line.begin;
            if (b)
            {
                FUN_0090cf63(b);
            }
            line.vt = PTR_FUN_00a80810;
        }
    }
}
#pragma code_seg()
