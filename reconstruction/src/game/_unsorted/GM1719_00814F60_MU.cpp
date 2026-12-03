#include <stdarg.h>
struct IUnk_00812AA0 { virtual int QI_00812AA0(unsigned, void**); virtual unsigned AddRef(); virtual unsigned Release(); };
struct Msg_00812AA0 : IUnk_00812AA0 {
    virtual void v3(); virtual void v4();
    virtual void SetType(unsigned);
    virtual void v6_00812AA0(); virtual void v7_00812AA0(); virtual void v8_00812AA0(); virtual void v9_00812AA0(); virtual void v10_00812AA0();
    virtual void SetA(int);
    virtual void SetSrc(void*);
    virtual void v13_00812AA0(); virtual void v14_00812AA0(); virtual void v15_00812AA0();
    virtual void SetB(int);
    virtual void v17_00812AA0(); virtual void v18_00812AA0(); virtual void v19_00812AA0(); virtual void v20_00812AA0();
    virtual void SetC(int);
    Msg_00812AA0* Init(); // 0x9134d6
};
struct IHandler_00812AA0 { virtual void v0_00812AA0(); virtual void v1_00812AA0(); virtual void v2_00812AA0(); virtual void Handle(Msg_00812AA0*); };
struct Str_00812AA0 {
    char* b; char* e; char* cap;
    unsigned size() const { return e - b; }
    char& operator[](unsigned i) { return b[i]; }
    void AssignR(char*, char*, char*);   // 0x408a70
    void Erase(unsigned, unsigned);      // 0x4425c0
    void Construct(char*, char*, char*); // 0x408420
    void Assign(const char*, const char*); // 0x44d3a0
};
struct RZStr_00812AA0 { void* vt; Str_00812AA0 s; };
struct LStr_00812AA0 { const void* vt; Str_00812AA0 s; int x;
    void CopyCtor(const Str_00812AA0& src); // 0x408b90
    void Copy(const Str_00812AA0& src, char* al) { s.b = 0; s.e = 0; s.cap = 0; s.Construct(src.b, src.e, al); }
};
struct Thread { char b[8]; void Init(); void Start(void*, void*); void Fini(); };
struct DirObj_00812AA0 { void Add(RZStr_00812AA0*); };
extern "C" long __cdecl time(long*);
extern "C" int __cdecl _vsnprintf(char*, unsigned, const char*, va_list);
void __cdecl operator_delete_00812AA0(void*); // 0x90cf63
void* __cdecl operator_new_00812AA0(unsigned); // 0x9133da
void ThreadProc_00812AA0(); // 0x816990
extern void* PTR_FUN_00a80810_00812AA0[];
struct Ftp_00812AA0 {
    char p0[0x1c];
    long m1c;
    char p20[8];
    IHandler_00812AA0* m28;
    char p2c[0x1b8 - 0x2c];
    int m1b8;
    int m1bc;
    char p1c0[4];
    int m1c4;
    Str_00812AA0 m1c8;
    Str_00812AA0 m1d4;
    Str_00812AA0 m1e0;
    char p1ec[0xa14 - 0x1ec];
    char ma14;
    char ma15;
    char pa16[2];
    DirObj_00812AA0 ma18;
    char Send_00812AA0(LStr_00812AA0*);       // 0x812290
    char Reply_00812AA0(int*, char*); // 0x813d30
    char ChangeDir(RZStr_00812AA0* arg);
    char MakeDir(RZStr_00812AA0* arg);
    char RemoveDir(RZStr_00812AA0* arg);
    char DeleteFile(RZStr_00812AA0* arg);
    char Rename(RZStr_00812AA0* from, RZStr_00812AA0* to);
};

#pragma code_seg(".text$00812AA0")
static int Fmt_00812AA0(Str_00812AA0& s, const char* fmt, ...)
{
    char buf[0x400];
    va_list ap;
    va_start(ap, fmt);
    int n = _vsnprintf(buf, 0x400, fmt, ap);
    if (n >= 0 && (unsigned)n < 0x400)
        s.Assign(buf, buf + n);
    else if (s.b != s.e) {
        *s.b = 0;
        s.e = s.b;
    }
    return n;
}
#pragma code_seg()

#pragma code_seg(".text$00814F60")
char Ftp_00812AA0::ChangeDir(RZStr_00812AA0* arg)
{
    if (m1b8 != 2) {
        ma15 = 0;
        return 0;
    }
    if (ma14 && !ma15 && m28) {
        ma15 = 1;
        m1b8 = 4;
        m1bc = 0x6d;
        ma18.Add(arg);
        Thread t;
        t.Init();
        t.Start((void*)ThreadProc_00812AA0, this);
        t.Fini();
        return 1;
    }
    m1b8 = 4;
    m1bc = 0x6d;
    m1c4 = 0x1f8;
    m1c = time(0);
    Str_00812AA0* s = arg ? &arg->s : 0;
    if (s != &m1e0)
        m1e0.AssignR(s->b, s->e, (char*)&arg);
    char c = m1e0[m1e0.size() - 1];
    if (c == '\\' || c == '/')
        m1e0.Erase(m1e0.size() - 1, 1);
    Fmt_00812AA0(m1c8, "CWD %s\r\n", m1e0.b);
    char ok;
    {
        LStr_00812AA0 l;
        l.Copy(m1c8, (char*)&arg);
        l.vt = PTR_FUN_00a80810_00812AA0;
        l.x = 0;
        ok = Send_00812AA0(&l);
        if (l.s.b)
            operator_delete_00812AA0(l.s.b);
    }
    if (ok) {
        m1c4 = 0x1fb;

        char buf[8];
        ok = Reply_00812AA0((int*)&arg, buf);
        if (!ok || *(int*)&arg != 2)
            ok = 0;
    }
    ma15 = 0;
    m1b8 = 2;
    m1bc = 100;
    m1c4 = 500;
    if (m28) {
        void* m = operator_new_00812AA0(0x2c);
        Msg_00812AA0* msg = m ? ((Msg_00812AA0*)m)->Init() : 0;
        if (msg)
            msg->AddRef();
        msg->SetType(0x57386932);
        msg->SetA(0);
        msg->SetB(0);
        msg->SetC(ok != 0);
        msg->SetSrc(this);
        m28->Handle(msg);
        msg->Release();
    }
    return ok;
}
#pragma code_seg()

#pragma code_seg(".text$008153A0")
char Ftp_00812AA0::MakeDir(RZStr_00812AA0* arg)
{
    if (m1b8 != 2) {
        ma15 = 0;
        return 0;
    }
    if (ma14 && !ma15 && m28) {
        ma15 = 1;
        m1b8 = 4;
        m1bc = 0x70;
        ma18.Add(arg);
        Thread t;
        t.Init();
        t.Start((void*)ThreadProc_00812AA0, this);
        t.Fini();
        return 1;
    }
    m1b8 = 4;
    m1bc = 0x70;
    m1c4 = 0x1f8;
    m1c = time(0);
    Str_00812AA0* s = arg ? &arg->s : 0;
    if (s != &m1e0)
        m1e0.AssignR(s->b, s->e, (char*)&arg);
    char c = m1e0[m1e0.size() - 1];
    if (c == '\\' || c == '/')
        m1e0.Erase(m1e0.size() - 1, 1);
    Fmt_00812AA0(m1c8, "MKD %s\r\n", m1e0.b);
    char ok;
    {
        LStr_00812AA0 l;
        l.Copy(m1c8, (char*)&arg);
        l.vt = PTR_FUN_00a80810_00812AA0;
        l.x = 0;
        ok = Send_00812AA0(&l);
        if (l.s.b)
            operator_delete_00812AA0(l.s.b);
    }
    if (ok) {
        m1c4 = 0x1fb;

        char buf[8];
        ok = Reply_00812AA0((int*)&arg, buf);
        if (!ok || *(int*)&arg != 2)
            ok = 0;
    }
    ma15 = 0;
    m1b8 = 2;
    m1bc = 100;
    m1c4 = 500;
    if (m28) {
        void* m = operator_new_00812AA0(0x2c);
        Msg_00812AA0* msg = m ? ((Msg_00812AA0*)m)->Init() : 0;
        if (msg)
            msg->AddRef();
        msg->SetType(0x57386934);
        msg->SetA(0);
        msg->SetB(0);
        msg->SetC(ok != 0);
        msg->SetSrc(this);
        m28->Handle(msg);
        msg->Release();
    }
    return ok;
}
#pragma code_seg()

#pragma code_seg(".text$008155F0")
char Ftp_00812AA0::RemoveDir(RZStr_00812AA0* arg)
{
    if (m1b8 != 2) {
        ma15 = 0;
        return 0;
    }
    if (ma14 && !ma15 && m28) {
        ma15 = 1;
        m1b8 = 4;
        m1bc = 0x71;
        ma18.Add(arg);
        Thread t;
        t.Init();
        t.Start((void*)ThreadProc_00812AA0, this);
        t.Fini();
        return 1;
    }
    m1b8 = 4;
    m1bc = 0x71;
    m1c4 = 0x1f8;
    m1c = time(0);
    Str_00812AA0* s = arg ? &arg->s : 0;
    if (s != &m1e0)
        m1e0.AssignR(s->b, s->e, (char*)&arg);
    char c = m1e0[m1e0.size() - 1];
    if (c == '\\' || c == '/')
        m1e0.Erase(m1e0.size() - 1, 1);
    Fmt_00812AA0(m1c8, "RMD %s\r\n", m1e0.b);
    char ok;
    {
        LStr_00812AA0 l;
        l.Copy(m1c8, (char*)&arg);
        l.vt = PTR_FUN_00a80810_00812AA0;
        l.x = 0;
        ok = Send_00812AA0(&l);
        if (l.s.b)
            operator_delete_00812AA0(l.s.b);
    }
    if (ok) {
        m1c4 = 0x1fb;

        char buf[8];
        ok = Reply_00812AA0((int*)&arg, buf);
        if (!ok || *(int*)&arg != 2)
            ok = 0;
    }
    ma15 = 0;
    m1b8 = 2;
    m1bc = 100;
    m1c4 = 500;
    if (m28) {
        void* m = operator_new_00812AA0(0x2c);
        Msg_00812AA0* msg = m ? ((Msg_00812AA0*)m)->Init() : 0;
        if (msg)
            msg->AddRef();
        msg->SetType(0x57386935);
        msg->SetA(0);
        msg->SetB(0);
        msg->SetC(ok != 0);
        msg->SetSrc(this);
        m28->Handle(msg);
        msg->Release();
    }
    return ok;
}
#pragma code_seg()


#pragma code_seg(".text$00815840")
char Ftp_00812AA0::DeleteFile(RZStr_00812AA0* arg)
{
    if (m1b8 != 2) {
        ma15 = 0;
        return 0;
    }
    if (ma14 && !ma15 && m28) {
        ma15 = 1;
        m1b8 = 4;
        m1bc = 0x69;
        ma18.Add(arg);
        Thread t;
        t.Init();
        t.Start((void*)ThreadProc_00812AA0, this);
        t.Fini();
        return 1;
    }
    m1b8 = 4;
    m1bc = 0x69;
    m1c4 = 0x1f8;
    m1c = time(0);
    Str_00812AA0* s = arg ? &arg->s : 0;
    if (s != &m1e0)
        m1e0.AssignR(s->b, s->e, (char*)&arg);
    Fmt_00812AA0(m1c8, "DELE %s\r\n", m1e0.b);
    char ok;
    {
        LStr_00812AA0 l;
        l.Copy(m1c8, (char*)&arg);
        l.vt = PTR_FUN_00a80810_00812AA0;
        l.x = 0;
        ok = Send_00812AA0(&l);
        if (l.s.b)
            operator_delete_00812AA0(l.s.b);
    }
    if (ok) {
        m1c4 = 0x1fb;

        char buf[8];
        ok = Reply_00812AA0((int*)&arg, buf);
        if (!ok || *(int*)&arg != 2)
            ok = 0;
    }
    ma15 = 0;
    m1b8 = 2;
    m1bc = 100;
    m1c4 = 500;
    if (m28) {
        void* m = operator_new_00812AA0(0x2c);
        Msg_00812AA0* msg = m ? ((Msg_00812AA0*)m)->Init() : 0;
        if (msg)
            msg->AddRef();
        msg->SetType(0x57386936);
        msg->SetA(0);
        msg->SetB(0);
        msg->SetC(ok != 0);
        msg->SetSrc(this);
        m28->Handle(msg);
        msg->Release();
    }
    return ok;
}
#pragma code_seg()

#pragma code_seg(".text$00815A60")
char Ftp_00812AA0::Rename(RZStr_00812AA0* from, RZStr_00812AA0* to)
{
    if (m1b8 != 2) {
        ma15 = 0;
        return 0;
    }
    if (ma14 && !ma15 && m28) {
        ma15 = 1;
        m1b8 = 4;
        m1bc = 0x6a;
        ma18.Add(from);
        ma18.Add(to);
        Thread t;
        t.Init();
        t.Start((void*)ThreadProc_00812AA0, this);
        t.Fini();
        return 1;
    }
    m1b8 = 4;
    m1bc = 0x6a;
    m1c4 = 0x1f8;
    m1c = time(0);
    Str_00812AA0* s = from ? &from->s : 0;
    if (s != &m1e0)
        m1e0.AssignR(s->b, s->e, (char*)&from);
    s = to ? &to->s : 0;
    if (s != &m1d4)
        m1d4.AssignR(s->b, s->e, (char*)&from);
    Fmt_00812AA0(m1c8, "RNFR %s\r\n", m1e0.b);
    char ok;
    {
        LStr_00812AA0 l;
        l.Copy(m1c8, (char*)&from);
        l.vt = PTR_FUN_00a80810_00812AA0;
        l.x = 0;
        ok = Send_00812AA0(&l);
        if (l.s.b)
            operator_delete_00812AA0(l.s.b);
    }
    if (ok) {
        m1c4 = 0x1fb;
        if (Reply_00812AA0((int*)&from, (char*)&to) && *(int*)&from == 3) {
            m1c4 = 0x1f9;
            Fmt_00812AA0(m1c8, "RNTO %s\r\n", m1d4.b);
            {
                LStr_00812AA0 l;
                l.CopyCtor(m1c8);
                ok = Send_00812AA0(&l);
                if (l.s.b)
                    operator_delete_00812AA0(l.s.b);
            }
            if (ok) {
                m1c4 = 0x1fb;
                ok = Reply_00812AA0((int*)&from, (char*)&to);
                if (!ok || *(int*)&from != 2)
                    ok = 0;
            }
        } else
            ok = 0;
    }
    ma15 = 0;
    m1b8 = 2;
    m1bc = 100;
    m1c4 = 500;
    if (m28) {
        void* m = operator_new_00812AA0(0x2c);
        Msg_00812AA0* msg = m ? ((Msg_00812AA0*)m)->Init() : 0;
        if (msg)
            msg->AddRef();
        msg->SetType(0x57386937);
        msg->SetA(0);
        msg->SetB(0);
        msg->SetC(ok != 0);
        msg->SetSrc(this);
        m28->Handle(msg);
        msg->Release();
    }
    return ok;
}
#pragma code_seg()
