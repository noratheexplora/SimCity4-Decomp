#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint;
extern "C" void* FUN_0090cf54_00815D30(uint);
extern "C" void FUN_0090cf63_00815D30(void*);
extern void* const vt_a80810_00815D30[];
struct StdStr_00815D30 {
    char* b; char* e; char* c;
    __forceinline const char* c_str() const { return b; }
    __forceinline uint size() const { return e - b; }
    void erase(uint pos, uint n);
    void assign(const char* f, const char* l);
};
struct RZStr_00815D30 {
    const void* vt; StdStr_00815D30 s; int rc;
    __forceinline RZStr_00815D30() {
        s.b = 0; s.e = 0; s.c = 0;
        char* p = (char*)FUN_0090cf54_00815D30(8);
        s.b = p; s.e = p; s.c = p + 8; *p = 0;
        vt = vt_a80810_00815D30; rc = 0;
    }
    inline ~RZStr_00815D30() { vt = vt_a80810_00815D30; if (s.b) FUN_0090cf63_00815D30(s.b); }
    void Destroy();
};
struct RZStrCopy_00815D30 {
    const void* vt; StdStr_00815D30 s; int rc;
    RZStrCopy_00815D30(const RZStr_00815D30&);
    ~RZStrCopy_00815D30();
};
extern "C" void FUN_0090f574_00815D30(RZStr_00815D30*, const char*, ...);
struct SockAddr_00815D30 {
    void SetIP(uint);
    short GetPort();
    void SetPort(unsigned short);
    uint GetIP();
};
struct Conn_00815D30 {
    V1
    virtual bool IsOpen();
    V16 V16 V16 V4 V4 V1 V1
    virtual bool Connect(SockAddr_00815D30*, bool*, int);
};
struct Dns_00815D30 {
    char pad[0x24];
    Dns_00815D30();
    int Resolve(const char*, int, int, uint*);
    ~Dns_00815D30();
};
struct RZThread_00815D30 {
    char pad[8];
    RZThread_00815D30();
    uint Begin(uint (__stdcall *)(void*), void*);
    ~RZThread_00815D30();
};
struct Msg_00815D30 {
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
    virtual void SetBool(int);
    char pad_0x4[0x28];
    Msg_00815D30();
    void* operator new(uint);
};
struct Sink_00815D30 { V1 V1 V1 virtual void Post(Msg_00815D30*); };
uint __stdcall FtpThreadProc_00815D30(void*);
bool IsNumeric_00815D30(const char*);
uint ParseIP_00815D30(const char*);
struct Ftp_00815D30 {
    char p0[0x14]; int f14; char p18[0x20 - 0x18]; int timeout; char p24[0x28 - 0x24]; Sink_00815D30* sink;
    RZStr_00815D30 user; RZStr_00815D30 pass; RZStr_00815D30 acct; unsigned short port; char p6a[2];
    RZStr_00815D30 host; SockAddr_00815D30 addr; char p84[0x90 - 0x84];
    Conn_00815D30 conn; char p94[0x1b8 - 0x94]; int state; int f1bc; int status; char p1c4[0x1f8 - 0x1c4];
    RZStr_00815D30 syst; char p20c[0xa08 - 0x20c]; StdStr_00815D30 fa08; bool async; bool busy;
    bool Connect();
    bool Open();
    bool ReadReply_00815D30(int*, int*);
    bool Send_00815D30(RZStr_00815D30*);
    void SetSystem_00815D30(RZStrCopy_00815D30*);
    void Abort_00815D30(bool);
};
#pragma code_seg(".text$00815D30")
bool Ftp_00815D30::Connect()
{
    bool r = false;
    RZStr_00815D30 cmd;
    if (state == 0 && user.s.size() != 0)
    {
        if (async && !busy && sink)
        {
            busy = true;
            state = 4;
            f1bc = 0x65;
            RZThread_00815D30 t;
            t.Begin(FtpThreadProc_00815D30, this);
            return true;
        }
        state = 1;
        status = 0x191;
        if (conn.IsOpen() || Open())
        {
            if (host.s.size() != 0)
            {
                if (IsNumeric_00815D30(host.s.c_str()))
                    addr.SetIP(ParseIP_00815D30(host.s.c_str()));
                else
                {
                    Dns_00815D30 dns;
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
                int code;
                int extra;
                status = 0x194;
                r = ReadReply_00815D30(&code, &extra);
                if (!r)
                    { Abort_00815D30(true); goto done; }
                status = 0x195;
                FUN_0090f574_00815D30(&cmd, "USER %s\r\n", user.s.c_str());
                r = Send_00815D30(&cmd);
                if (!r)
                    { Abort_00815D30(true); goto done; }
                r = ReadReply_00815D30(&code, &extra);
                if (!r || code >= 4)
                    { Abort_00815D30(true); goto done; }
                if (code == 3)
                {
                    status = 0x196;
                    FUN_0090f574_00815D30(&cmd, "PASS %s\r\n", pass.s.c_str());
                    r = Send_00815D30(&cmd);
                    if (!r)
                        { Abort_00815D30(true); goto done; }
                    r = ReadReply_00815D30(&code, &extra);
                    if (!r || code >= 4)
                        { Abort_00815D30(true); goto done; }
                    if (code == 3)
                    {
                        status = 0x197;
                        FUN_0090f574_00815D30(&cmd, "ACCT %s\r\n", acct.s.c_str());
                        r = Send_00815D30(&cmd);
                        if (!r)
                            { Abort_00815D30(true); goto done; }
                        r = ReadReply_00815D30(&code, &extra);
                        if (!r || code != 2)
                            { Abort_00815D30(true); goto done; }
                    }
                }
                status = 0x198;
                cmd.s.assign("SYST\r\n", "SYST\r\n" + 6);
                r = Send_00815D30(&cmd);
                if (!r)
                    { Abort_00815D30(true); goto done; }
                r = ReadReply_00815D30(&code, &extra);
                if (!r || code != 2)
                    { Abort_00815D30(true); goto done; }
                {
                    RZStrCopy_00815D30 tmp_00815D30(syst);
                    SetSystem_00815D30(&tmp_00815D30);
                }
                state = 2;
                status = 0x190;
                fa08.erase(0, (uint)-1);
                f14 = 0xc9;
                r = true;
                goto done;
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
        Msg_00815D30* m = new Msg_00815D30;
        if (m)
            m->AddRef();
        m->SetType(0x57386938);
        m->SetData1(0);
        m->SetData2(0);
        m->SetBool(r ? 1 : 0);
        m->SetVoid(this);
        sink->Post(m);
        m->Release();
    }
    busy = false;
    return r;
}
// submitted: ploppable-llama; model claude-opus-5-5
