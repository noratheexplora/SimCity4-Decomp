void MemFree(void*);
struct cIGZUnknown {
    virtual bool QueryInterface(unsigned long iid, void** out) = 0;
    virtual unsigned long AddRef() = 0;
    virtual unsigned long Release() = 0;
};
template<class T> struct RefPtr {
    T* p;
    RefPtr() : p(0) {}
    ~RefPtr() { if (p) p->Release(); }
};
struct Buf {
    void* b; void* e; void* c;
    Buf() : b(0), e(0), c(0) {}
    ~Buf() { if (b) MemFree(b); }
};
class cMpegBase {
public:
    cMpegBase();
    ~cMpegBase();
    virtual void v0();
    int m4;
    RefPtr<cIGZUnknown> m8;
    char pad0c[0x24 - 0x0c];
    RefPtr<cIGZUnknown> m24;
    char pad28[0x3d - 0x28];
    bool m3d;
    bool m3e;
    char pad3f[0x50 - 0x3f];
    bool m50;
    char pad51[0x84 - 0x51];
    bool m84;
    Buf m88;
    Buf m94;
    Buf ma0;
};
// @place 00A64840 ??0cMpegBase@@QAE@XZ
cMpegBase::cMpegBase() : m4(0), m3d(false), m3e(false), m50(false), m84(false) {}
// @place 00A648A0 ??1cMpegBase@@QAE@XZ
cMpegBase::~cMpegBase() {}
// submitted: m1-a; model opus
