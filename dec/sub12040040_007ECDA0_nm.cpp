//@@block 007ECDA0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct cIGZString { V4 V1 virtual const char* ToChar(); V1 virtual unsigned Strlen(); };
struct cRZString {
    void* vt; char* b; char* e; char* c; int rc;
    cRZString(const cIGZString&);
    ~cRZString();
};
bool ParseBool(const cRZString&);
int ParseInt(const cRZString&);
float ParseFloat(const cRZString&);
struct RP {
    V4 V1 V1 virtual bool GetBool(int); V1 V1
    virtual void SetBool(int, bool);
    virtual void SetInt(int, int);
    virtual void SetFloat(int, float);
    virtual int FindBool(const char*);
    virtual int FindInt(const char*);
    virtual int FindFloat(const char*);
};
struct Msg {
    virtual void QI(); virtual void AddRef(); virtual void Release(); V1 V1
    virtual void SetType(unsigned);
};
struct MsgRaw { Msg* Ctor(); };
void* MsgNew(unsigned);
struct MsgSrv { V4 virtual void Post(Msg*, int); };
extern RP* g_b43cc4;
extern MsgSrv* g_b43ccc;
#pragma code_seg(".text$007ECDA0")
bool __stdcall SetRenderProperties(cIGZString* name, cIGZString* value)
{
    bool ok = false;
    RP* r = g_b43cc4;
    if (r) {
        try {
            int idx = r->FindBool(name->ToChar());
            if (idx >= 0) {
                if (value->Strlen() == 0)
                    r->SetBool(idx, !r->GetBool(idx));
                else {
                    cRZString s(*value);
                    r->SetBool(idx, ParseBool(s));
                }
                ok = true;
            } else if ((idx = r->FindInt(name->ToChar())) >= 0) {
                {
                    cRZString s(*value);
                    r->SetInt(idx, ParseInt(s));
                }
                ok = true;
            } else if ((idx = r->FindFloat(name->ToChar())) >= 0) {
                {
                    cRZString s(*value);
                    r->SetFloat(idx, ParseFloat(s));
                }
                ok = true;
            }
        } catch (...) {
        }
        if (ok) {
            MsgSrv* ms = g_b43ccc;
            if (ms) {
                void* p = MsgNew(0x2c);
                Msg* m = p ? ((MsgRaw*)p)->Ctor() : 0;
                if (m) m->AddRef();
                m->SetType(0xc9f775bb);
                ms->Post(m, 0);
                m->Release();
            }
        }
    }
    return ok;
}
#pragma code_seg()
// submitted: wave22-c; model claude-opus-5-5
// fixes-bug: best draft has the null test of the render-property manager after return (dead code); original skips the whole try when it is null
// improves: 007ECDA0
