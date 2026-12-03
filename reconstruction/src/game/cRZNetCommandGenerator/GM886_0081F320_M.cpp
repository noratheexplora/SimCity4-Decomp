//@@block 0081F320
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void __cdecl RZFree_90cf63(void*);
struct cRZNetStreamSocket {
    char d[0x60];
    cRZNetStreamSocket();
    ~cRZNetStreamSocket();
    bool SetSendTimeout(unsigned t);
    bool SetReceiveTimeout(unsigned t);
    bool ShutDownSocket(int how);
    void CloseSocket();
};
struct CStr {
    char* b; char* e; char* c; int x;
    CStr();
    virtual ~CStr() { if (b) RZFree_90cf63(b); }
};
struct IListenSock {
    V16 V4 V4 V1 V1 virtual bool f68(int a);
    V16 V16 V1 V1 V1 virtual int State();
    V1 virtual bool Accept(cRZNetStreamSocket* s, bool* got);
};
struct cRZNetCommandGenerator {
    char pad0[0x10]; char sock[4];
    bool ReadCommandInput(cRZNetStreamSocket* s, CStr* cmd, int* n);
    void ExecuteCommand(CStr* in, CStr* out);
    bool WriteCommandOutput(cRZNetStreamSocket* s, CStr* in, CStr* out, int n);
    void CheckForCommands();
};
#pragma code_seg(".text$0081F320")
void cRZNetCommandGenerator::CheckForCommands()
{
    IListenSock* s = (IListenSock*)sock;
    if (s->State() != 3 || !s->f68(0)) return;
    cRZNetStreamSocket ns;
    bool got;
    if (s->Accept(&ns, &got) && got) {
        ns.SetSendTimeout(5000);
        ns.SetReceiveTimeout(5000);
        CStr in;
        CStr out;
        int n;
        if (ReadCommandInput(&ns, &in, &n)) {
            ExecuteCommand(&in, &out);
            WriteCommandOutput(&ns, &in, &out, n);
        }
        ns.ShutDownSocket(2);
        ns.CloseSocket();
    }
}
#pragma code_seg()





