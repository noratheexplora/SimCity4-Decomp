#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint;
extern "C" void* FUN_0090cf54(uint);
extern "C" void FUN_0090cf63(void*);
extern void* const vt_a80810[];
struct StdStr {
    char* b; char* e; char* c;
    __forceinline const char* c_str() const { return b; }
    __forceinline uint size() const { return e - b; }
    void erase(uint pos, uint n);
    void assign(const char* f, const char* l);
};
struct RZStr {
    const void* vt; StdStr s; int rc;
    __forceinline RZStr() {
        s.b = 0; s.e = 0; s.c = 0;
        char* p = (char*)FUN_0090cf54(8);
        s.b = p; s.e = p; s.c = p + 8; *p = 0;
        vt = vt_a80810; rc = 0;
    }
    inline ~RZStr() { vt = vt_a80810; if (s.b) FUN_0090cf63(s.b); }
    void Destroy();
};
struct RZStrCopy {
    const void* vt; StdStr s; int rc;
    RZStrCopy(const RZStr&);
    ~RZStrCopy();
};
extern "C" void FUN_0090f574(RZStr*, const char*, ...);
struct SockAddr {
    void SetIP(uint);
    short GetPort();
    void SetPort(uint);
    uint GetIP();
};
struct Conn {
    V1
    virtual bool IsOpen();
    V16 V16 V16 V4 V4 V1 V1
    virtual bool Connect(SockAddr*, bool*, int);
};
struct Dns {
    char pad[0x24];
    Dns();
    int Resolve(const char*, int, int, uint*);
    ~Dns();
};
struct RZThread {
    char pad[8];
    RZThread();
    uint Begin(uint (__stdcall *)(void*), void*);
    ~RZThread();
};
struct Msg {
    V1
    virtual void AddRef();
    virtual void Release();
    V1 V1
    virtual void SetType(uint);
    V4 V1
    virtual void SetData1(int);
    virtual void SetVoid(void*);
    V1 V1 V1
    virtual void SetData2(int);
    V4
    virtual void SetBool(bool);
    Msg();
    void* operator new(uint);
};
struct Sink { V1 V1 V1 virtual void Post(Msg*); };
uint __stdcall FtpThreadProc(void*);
bool IsNumeric(const char*);
uint ParseIP(const char*);
struct Ftp {
    char p0[0x14]; int f14; char p18[0x20 - 0x18]; int timeout; char p24[0x28 - 0x24]; Sink* sink;
    RZStr user; RZStr pass; RZStr acct; unsigned short port; char p6a[2];
    RZStr host; SockAddr addr; char p84[0x90 - 0x84];
    Conn conn; char p94[0x1b8 - 0x94]; int state; int f1bc; int status; char p1c4[0x1f8 - 0x1c4];
    RZStr syst; char p20c[0xa08 - 0x20c]; StdStr fa08; bool async; bool busy;
    bool Connect();
    bool Open();
    bool ReadReply(int*, int*);
    bool Send(RZStr*);
    void SetSystem(RZStrCopy*);
    void Abort(bool);
};
#pragma code_seg(".text$00815D30")
bool Ftp::Connect()
{
    bool r = false;
    RZStr cmd;
    if (state == 0 && user.s.size() != 0)
    {
        if (async && !busy && sink)
        {
            busy = true;
            state = 4;
            f1bc = 0x65;
            RZThread t;
            t.Begin(FtpThreadProc, this);
            return true;
        }
        state = 1;
        status = 0x191;
        if (conn.IsOpen() || Open())
        {
            int code;
            int extra;
            if (host.s.size() != 0)
            {
                if (IsNumeric(host.s.c_str()))
                    addr.SetIP(ParseIP(host.s.c_str()));
                else
                {
                    Dns dns;
                    status = 0x192;
                    uint ip;
                    if (dns.Resolve(host.s.c_str(), 0, 0, &ip))
                    {
                        addr.SetIP(ip);
                        status = 0x193;
                    }
                    else
                    {
                        state = 0;
                        status = 0x190;
                        goto done;
                    }
                }
                host.s.erase(0, (uint)-1);
            }
            else if (!addr.GetIP())
            {
                state = 0;
                status = 0x190;
                goto done;
            }
            if (addr.GetPort() == 0)
                addr.SetPort(port);
            status = 0x193;
            bool connected;
            if (conn.Connect(&addr, &connected, timeout) && connected)
            {
                status = 0x194;
                r = ReadReply(&code, &extra);
                if (!r)
                    goto fail;
                status = 0x195;
                FUN_0090f574(&cmd, "USER %s\r\n", user.s.c_str());
                r = Send(&cmd);
                if (!r)
                    goto fail;
                r = ReadReply(&code, &extra);
                if (!r || code >= 4)
                    goto fail;
                if (code == 3)
                {
                    status = 0x196;
                    FUN_0090f574(&cmd, "PASS %s\r\n", pass.s.c_str());
                    r = Send(&cmd);
                    if (!r)
                        goto fail;
                    r = ReadReply(&code, &extra);
                    if (!r || code >= 4)
                        goto fail;
                    if (code == 3)
                    {
                        status = 0x197;
                        FUN_0090f574(&cmd, "ACCT %s\r\n", acct.s.c_str());
                        r = Send(&cmd);
                        if (!r)
                            goto fail;
                        r = ReadReply(&code, &extra);
                        if (!r || code != 2)
                            goto fail;
                    }
                }
                status = 0x198;
                cmd.s.assign("SYST\r\n", "SYST\r\n" + 6);
                r = Send(&cmd);
                if (!r)
                    goto fail;
                r = ReadReply(&code, &extra);
                if (!r || code != 2)
                    goto fail;
                {
                    RZStrCopy tmp(syst);
                    SetSystem(&tmp);
                }
                state = 2;
                status = 0x190;
                fa08.erase(0, (uint)-1);
                f14 = 0xc9;
                r = true;
                goto done;
fail:
                Abort(true);
            }
        }
        else
        {
            state = 0;
            status = 0x190;
        }
    }
done:
    if (sink)
    {
        Msg* m = new Msg;
        if (m)
            m->AddRef();
        m->SetType(0x57386938);
        m->SetData1(0);
        m->SetData2(0);
        m->SetBool(r);
        m->SetVoid(this);
        sink->Post(m);
        m->Release();
    }
    busy = false;
    return r;
}
// submitted: wave13-c; model claude-opus-5-5
// improves: 00815D30
