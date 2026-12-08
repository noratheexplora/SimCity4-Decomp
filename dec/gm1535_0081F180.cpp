// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cRZNetCommandGenerator_VT {        // vtable 00ac0130, 7 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int slot5(int);   // +0x14
    virtual int FinalRelease();   // +0x18
};
// ---- end generated types ----
//@@block 0081F180
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4  V1 V1 V1  V1
#define V16 V4 V1 V4  V4 V4
#define V64 V16 V1 V4 V4 V4 V16 V16
void* __cdecl g868a_alloc(unsigned n);
void __cdecl g868a_free(void* p);
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct g868a_tag {};
struct g868a_str {
  char* s; char* f; char* e;
  void assign(const char* a, const char* b, const g868a_tag& t);
  void appendr(const char* a, const char* b, const g868a_tag& t);
  void appendl(const char* a, const char* b, const g868a_tag& t);
};
struct g868a_RZStr {
  void* vt; g868a_str str; W_prmw<int> x10;
  g868a_RZStr(const char* p);
  __forceinline g868a_RZStr() { str.s = (char*)g868a_alloc(8); str.f = str.s; *str.s = 0; str.e = str.s + 8; vt = (void*)0xa80810; x10 = 0; }
  __forceinline ~g868a_RZStr() { if (str.s) g868a_free(str.s); } int _pad_prm[10]; };
__forceinline g868a_str* g868a_base(g868a_RZStr* p) { return p ? &p->str : 0; }
struct g868a_Out { V64 V1 V1 V1 virtual bool Write(const char* p, unsigned* len, int fl); };
struct g868a_Gen { unsigned char WriteCommandOutput(g868a_Out* out, g868a_RZStr* cmd, g868a_RZStr* res, int mode); };
#pragma code_seg(".text$0081F180")
unsigned char g868a_Gen::WriteCommandOutput(g868a_Out* out, g868a_RZStr* cmd, g868a_RZStr* res, int mode)
{
    g868a_RZStr s;
    {
        g868a_tag tg;
        {
            g868a_tag c_1403;
            {
                if (mode == 2)
                {
                    {
                        g868a_RZStr t("HTTP/1.1 200 OK\nServer: cRZNetCommandGenerator/1.0\nContent-type: text/plain\nConnection: close\n\r\n");
                        g868a_tag c_1402 = tg;
                        s.str.assign(t.str.s, t.str.f, c_1402);
                    }
                    const char* k1 = "Command:\n   ";
                    {
                        g868a_tag c_136 = tg;
                        s.str.appendl(k1, k1 + 12, c_136);
                    }
                    g868a_str* c = g868a_base(cmd);
                    {
                        c_1403 = tg;
                        const char* a_185 = c->f;
                        s.str.appendr(c->s, a_185, c_1403);
                        const char* n1 = "\n";
                        {
                            g868a_tag c_1403_ip299 = c_1403;
                            s.str.appendl(n1, n1 + 1, c_1403_ip299);
                            const char* k2 = "Result:\n   ";
                            {
                                g868a_tag c_316 = c_1403_ip299;
                                s.str.appendl(k2, k2 + 11, c_316);
                                g868a_str* r = g868a_base(res);
                                g868a_str c_317 = s.str;
                                s.str.appendr(r->s, (*(char* volatile*)&r->f), c_316);
                            }
                        }
                    }
                    const char* n2 = "\n";
                    {
                        tg = tg;
                        s.str.appendl(n2, n2 + 1, tg);
                    }
                }
                else
                {
                    g868a_str* r = g868a_base(res);
                    const char* rf = r->f;
                    const char* rs = r->s;
                    s.str.appendr(rs, rf, tg);
                    const char* n2 = "\n";
                    s.str.appendl(n2, n2 + 1, tg);
                }
            }
        }
    }
    g868a_str c_177 = s.str;
    const char* b = c_177.s;
    const char* e = s.str.f;
    {
        int i = 0;
        unsigned len = e - b;
        if (len)
        {
            do
            {
                out->Write(b + i, &len, 0);
                i += len;
                char* c_1166 = *(char* volatile*)&e;
                len = (c_1166 - i) - b;
            }
            while (len);
        }
    }
    return true;
}
#pragma code_seg()




