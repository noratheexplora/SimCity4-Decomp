//@@block 00443410
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#pragma intrinsic(memcmp)
extern "C" int memcmp(const void*, const void*, unsigned);
extern int g_vt80810;
void* Alloc(unsigned n);
void Free(void* p);
void Xran(const char* s);
char* Search(char* b, char* e, const char* pb, const char* pe, void* d);
int Cmp(void* s, const char* t);
unsigned HexA(const char* s);
void* New(unsigned n);
struct Inner { char* b; char* e; char* cap; };
struct S {
  void* vt; char* b; char* e; char* cap; int x;
  __forceinline void Init() {
    b = 0; e = 0; cap = 0;
    char* p = (char*)Alloc(8);
    e = p; b = p; cap = p + 8;
    *p = 0;
    vt = &g_vt80810;
    x = 0;
  }
  __forceinline void Done() {
    vt = &g_vt80810;
    if (b) Free(b);
  }
  void Assign(char* b0, char* e0, void* d);  // 408420
  void Trim();                               // 90e8a6
  bool Split(int c, S* o);                   // 90f39d
  void Lower();                              // 90eac5
  void Erase(int a, int b);                  // 4425c0
  unsigned Resize(int n, int c);                 // 442e90
};
struct Var { Var* Ctor(S* s); };
struct Rf { void* p; void* Init(void* v); };
struct Wn {
  V4 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V4 V4 V4 V4 V4 V4 V4 V4 V4 V4 V1 V1 V1 virtual void dummy0();
};
struct WnF { V1 virtual void AddRef(); virtual void Release(); V64 V1 virtual void Flag(int f, int on); };
struct WnH { V64 V16 V16 V16 V1 V1 virtual void Attr(unsigned id, void* v); };
struct WnA { V1 virtual void AddRef(); };
struct Root { V16 V16 V1 V1 V1 virtual void* Child(unsigned id); };
struct Par { V1 V1 V1 virtual Root* Get(); };
struct Proc {
  char pad[0x10]; Par* m10;
  void DoSpecial(S* doc);
};
#pragma code_seg(".text$00443410")
void Proc::DoSpecial(S* doc)
{
    char *c_67;
    S ss, tok, kv;
    void* volatile w;
    unsigned pos, end, n, avail;
    int cnt;
    char* r;
    volatile unsigned x;
    if (m10)
    {
        Inner* in = (Inner*)&doc->b;
        char* de = in->e;
        {
            char* db = in->b;
            if ((unsigned)(de - db) < 4 || (r = Search(db, de, "<!--", "<!--" + 4, doc)) == de)
            {
                pos = (unsigned)-1;
            }
            else
            {
                pos = r - db;
            }
            end = 0;
            while (pos != (unsigned)-1 && end != (unsigned)-1)
            {
                {
                    Inner* q = (Inner*)&doc->b;
                    de = q->e;
                    db = q->b;
                    if ((unsigned)(de - db) < 3)
                    {
                        end = (unsigned)-1;
                    }
                    else
                    {
                        r = Search(db, de, "-->", "-->" + 3, doc);
                        c_67 = *(char* volatile*)&de;
                        if (r != c_67)
                        {
                            x = r - db;
                        }
                        else
                        {
                            x = (unsigned)-1;
                        }
                        end = x;
                    }
                    if (end == (unsigned)-1)
                    {
                        continue;
                    }
                    in = doc ? q : 0;
                    db = in->b;
                    avail = in->e - db;
                    w = 0;
                    n = end - 1;
                    ss.b = 0;
                    ss.e = 0;
                    ss.cap = 0;
                    if (pos > avail)
                    {
                        Xran("basic_string");
                    }
                    else
                    {
                        unsigned rem = avail - pos;
                        unsigned* mn = &rem;
                        if (rem >= n)
                        {
                            mn = &n;
                        }
                        ss.Assign(db + pos, db + pos + *mn, &doc);
                    }
                    ss.vt = &g_vt80810;
                    ss.x = 0;
                    tok.Init();
                    cnt = 0;
                    ss.Trim();
                    S* a_96 = &tok;
                    if (ss.Split(0x20, a_96))
                    {
                        do
                        {
                            kv.Init();
                            {
                                int len = tok.e - tok.b;
                                const char* q4 = "<!--";
                                if (len != 4 || *(int*)tok.b != *(int*)q4 && len != 3 || memcmp(tok.b, "-->", len) != 0)
                                {
                                    if (cnt == 0)
                                    {
                                        tok.Lower();
                                        char* c_162 = *(char* volatile*)&tok.b;
                                        char* c_178 = *(char* volatile*)&tok.b;
                                        if (tok.e - c_178 != 6 || memcmp(c_178, "legacy", 6) != 0)
                                        {
                                            goto L387E;
                                        }
                                        cnt = 1;
                                        goto L3838;
                                    }
                                    if (tok.Split(0x3d, &kv))
                                    {
                                        kv.Trim();
                                        kv.Lower();
                                        tok.Trim();
                                        tok.Lower();
                                        len = kv.e - kv.b;
                                        const char* q2 = "id";
                                        if (len == 2 && *(short*)kv.b == *(short*)q2)
                                        {
                                            char* c_383 = *(char* volatile*)&tok.b;
                                            unsigned h = HexA(c_383);
                                            {
                                                void* nw = m10->Get()->Child(h);
                                                void* old = w;
                                                if (nw != old)
                                                {
                                                    if (nw)
                                                    {
                                                        ((WnA*)nw)->AddRef();
                                                    }
                                                    w = nw;
                                                    if (old)
                                                    {
                                                        ((WnF*)old)->Release();
                                                    }
                                                }
                                            }
                                        }
                                        else
                                        {
                                            if (len == 15 && memcmp(kv.b, "winflag_visible", len) == 0)
                                            {
                                                void* c = w;
                                                if (c)
                                                {
                                                    ((WnF*)c)->Flag(1, Cmp(&tok.b, "yes"));
                                                }
                                            }
                                            else
                                            {
                                                if (len == 15 && memcmp(kv.b, "winflag_enabled", len) == 0)
                                                {
                                                    void* c = w;
                                                    if (c)
                                                    {
                                                        ((WnF*)c)->Flag(2, Cmp(&tok.b, "yes"));
                                                    }
                                                }
                                                else
                                                {
                                                    if ((char)Cmp(&kv.b, "href"))
                                                    {
                                                        void* c = w;
                                                        if (c)
                                                        {
                                                            if (tok.e - tok.b != 0 && *tok.b == '"')
                                                            {
                                                                tok.Erase(0, 1);
                                                            }
                                                            int l = tok.e - tok.b;
                                                            if (l != 0 && tok.e[-1] == '"')
                                                            {
                                                                tok.Resize(l - 1, 0);
                                                            }
                                                            if (tok.e - tok.b != 0)
                                                            {
                                                                Rf ref;
                                                                Var* v = (Var*)New(0x14);
                                                                v = v ? v->Ctor(&tok) : 0;
                                                                ref.Init(v);
                                                                void* rp = ref.p;
                                                                ((WnH*)c)->Attr(0xa8fe6cb, rp);
                                                                if (rp)
                                                                {
                                                                    ((WnF*)rp)->Release();
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        cnt++;
                                    }
                                    L3838:
                                    kv.Done();
                                }
                                else
                                {
                                    kv.vt = &g_vt80810;
                                    Free(kv.b);
                                }
                            }
                        }
                        while (ss.Split(0x20, &tok));
                    }
                    goto L3893;
                    L387E:
                    kv.Done();
                    L3893:
                    de = q->e;
                    db = q->b;
                }
                char* a_103 = db + x;
                if (x + 4 <= (unsigned)(de - db) && (r = Search(a_103, de, "<!--", "<!--" + 4, doc)) != de)
                {
                    pos = r - db;
                }
                else
                {
                    pos = (unsigned)-1;
                }
                tok.Done();
                ss.Done();
                if (w)
                {
                    ((WnF*)w)->Release();
                }
            }
        }
    }
}
#pragma code_seg()
