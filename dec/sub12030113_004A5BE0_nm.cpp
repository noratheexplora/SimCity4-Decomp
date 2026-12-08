// frm1 NM 004A5BE0: frame before/after/orig 0x98/0x84/0x84; diff 16 -> 17; rules junk_all
//@@block 004A5BE0
extern "C" void* memmove(void*, const void*, unsigned int);
extern "C" unsigned int strlen(const char*);
#pragma intrinsic(strlen)
void* FUN_0090cf54(unsigned int n);
void FUN_0090cf63(void* p);
char FUN_009dd1d0(const char* msg);
extern char DAT_00a80810[];
extern const char* DAT_00b0954c;
extern const char* DAT_00b09550;
extern const char* DAT_00b09554;
extern const char* DAT_00b09558;
extern const char* DAT_00b0955c;
extern const char* DAT_00b09560;

struct FwdTag {};

struct StdStr607 {
    char* b;
    char* f;
    char* e;
    __forceinline StdStr607() { b = 0; f = 0; e = 0; }
    __forceinline void range(const char* first, const char* last) {
        unsigned int len = last - first;
        unsigned int n = len + 1;
        if (n <= (unsigned int)-1 && n > 0) {
            char* p = (char*)FUN_0090cf54(n);
            b = p;
            f = p;
            e = p + n;
        } else {
            FUN_009dd1d0("basic_string");
        }
        char* r = b;
        if (last != first) {
            r = (char*)memmove(r, first, len) + len;
        }
        f = r;
        *r = 0;
    }
    __forceinline ~StdStr607() {
        if (b) FUN_0090cf63(b);
    }
    void append(const char* first, const char* last, const FwdTag& t);
    void append2(const char* first, const char* last, const FwdTag& t);
};

StdStr607 FUN_0044d440(const StdStr607& s, char c);

struct VtHolder607 {
    void* vt;
};

struct RZStr607 : VtHolder607, StdStr607 {
    int refs;
    __forceinline RZStr607(const char* p, unsigned int n) {
        range(p, p + n);
        vt = DAT_00a80810;
        refs = 0;
    }
    __forceinline RZStr607(const char* p) {
        range(p, p + strlen(p));
        vt = DAT_00a80810;
        refs = 0;
    }
    __forceinline ~RZStr607() {
        vt = DAT_00a80810;
    }
};

bool FUN_00919f17(const RZStr607& s, int attr);
char FUN_0091a035(const RZStr607& s, int attr, int on);

struct RZIni607 {
    char pad[0x3c];
    RZIni607(const RZStr607& path);
    ~RZIni607();
    bool WriteEntry(const RZStr607& sec, const RZStr607& key, const RZStr607& val);
    bool WriteNumber(const RZStr607& sec, const RZStr607& key, int val);
};

struct GZStr607 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual const char* Data();
    virtual unsigned int Size();
};
struct Dirs607 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual GZStr607* GetUserDir();
};
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct App607 {
    V16 V16 V1 V1
    virtual Dirs607* GetDirs();
};
extern App607* DAT_00b43c94;

struct Shut607 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void Shutdown();
};
struct ListNode607 {
    ListNode607* next;
    ListNode607* prev;
    Shut607* val;
};
struct List607 {
    ListNode607* head;
    void clear();
};
struct HashNode607 {
    HashNode607* next;
    long a;
    int k;
    int val;
};

struct cSC4Region607 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void RemoveCity(const int& id);
    unsigned int bsize() { return bktE - bktB; }
    HashNode607* Begin() {
        for (unsigned int n = 0; n < bsize(); ++n)
            if (bktB[n])
                return bktB[n];
        return 0;
    }
    bool Shutdown();

    bool on;              // +04
    char pad5[7];
    RZStr607 m0c;         // +0c
    RZStr607 m20;         // +20
    int m34;
    int m38;
    int m3c;
    List607 mList;        // +40
    char pad44[0x10];
    HashNode607** bktB;   // +54
    HashNode607** bktE;   // +58
    int pad5c;
    int count;            // +60
};

#pragma code_seg(".text$004A5BE0")
bool cSC4Region607::Shutdown()
{
    if (on)
    {
        on = false;
        while (count != 0)
        {
            HashNode607* node = Begin();
            int key = node->val;
            RemoveCity(key);
        }
        {
            ListNode607* head = mList.head;
            for (ListNode607* n = head->next; n != head; n = n->next)
            {
                n->val->Shutdown();
            }
        }
        mList.clear();
        GZStr607* dir = DAT_00b43c94->GetDirs()->GetUserDir();
        int dlen = dir->Size();
        RZStr607 path(dir->Data(), dlen);
        FwdTag tag;
        {
            StdStr607 t = FUN_0044d440(*static_cast<StdStr607*>(&m20), '\\');
            path.append(t.b, t.f, tag);
        }
        {
            path.append2(DAT_00b0954c, DAT_00b0954c + strlen(DAT_00b0954c), tag);
        }
        if (!FUN_00919f17(path, 2))
        {
            FUN_0091a035(path, 2, 1);
        }
        RZIni607 ini(path);
        ini.WriteEntry(RZStr607(DAT_00b09550), RZStr607(DAT_00b09554), m0c);
        ini.WriteNumber(RZStr607(DAT_00b09550), RZStr607(DAT_00b09558), m34);
        ini.WriteNumber(RZStr607(DAT_00b09550), RZStr607(DAT_00b0955c), m38);
        ini.WriteNumber(RZStr607(DAT_00b09550), RZStr607(DAT_00b09560), m3c);
    }
    return true;
}
#pragma code_seg()

// submitted: wave11-d; model claude-opus-5-5
// improves: 004A5BE0
// cleaner: hash begin() as an inline Begin() member instead of the '== 0 == 0' goto loop
