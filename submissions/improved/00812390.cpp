//@@block 00812390
extern "C" void* FUN_0090cf54(unsigned);
extern "C" unsigned long __cdecl _byteswap_ulong(unsigned long);
#pragma intrinsic(_byteswap_ulong)
extern "C" void* memset(void*, int, unsigned);
#pragma intrinsic(memset)
extern void* vt_a80810;
extern void* vt_abf5a8;
extern char kAnon[];
extern char kUser[];
extern char kAnonEnd[];
extern char kUserEnd[];
struct Proxy { char* d; void set(char* v) { d = v; } char* allocate(unsigned n) { return (char*)FUN_0090cf54(n); } };
struct Str {
    char* b; char* e; Proxy c;
    void init(const char*, const char*, char*);
    void base() { b = 0; e = 0; c.set(0); }
    void def() {
        base();
        char* p = c.allocate(8);
        b = p; e = p; c.d = p + 8;
        *p = 0;
    }
};
struct RStr {
    void* vt; Str s; int x;
    void def() { s.def(); vt = &vt_a80810; x = 0; }
    void from(const char* f, const char* l, char* tag) {
        Str* q = &s;
        q->base();
        q->init(f, l, tag);
        x = 0;
        vt = &vt_a80810;
    }
};
struct Addr { int a[4]; void init(int, int); };
struct Sock { int a[0x18]; void init(); };
struct Ftp {
    void* vt; int x4; int x8; int xc; int x10; int x14; unsigned char x18; int x1c; int x20; int x24; int x28;
    RStr user; RStr pass; RStr s54; unsigned short port; RStr s6c;
    Addr addr; Sock s90; Sock sf0; Sock s150;
    unsigned char x1b0; int x1b4; int x1b8; int x1bc; int x1c0; int x1c4;
    Str s1c8; Str s1d4; Str s1e0; Str s1ec; Str s1f8; char buf[0x800];
    int xa04; Str sa08; unsigned char xa14; unsigned char xa15; RStr sa18; RStr sa2c; int xa40; int xa44;
    Ftp* Ctor();
};
#pragma code_seg(".text$00812390")
Ftp* Ftp::Ctor()
{
    char tag;
    vt = &vt_abf5a8;
    x4 = 0;
    x8 = 0;
    xc = 0x136;
    x10 = 0xcb;
    x14 = 0xc9;
    x18 = 0;
    x1c = 0;
    x20 = 15000;
    x24 = 0;
    x28 = 0;
    user.from(kAnon, kAnonEnd, &tag);
    pass.from(kUser, kUserEnd, &tag);
    s54.def();
    unsigned long t = 0x15;
    port = (unsigned short)(_byteswap_ulong(t) >> 16);   // htons(21)
    s6c.def();
    addr.init(0, 0);
    s90.init();
    sf0.init();
    s150.init();
    x1b0 = 0;
    x1b4 = 0;
    x1b8 = 0;
    x1bc = 100;
    x1c0 = 400;
    x1c4 = 500;
    s1c8.def();
    s1d4.def();
    s1e0.def();
    s1ec.base();
    {
        // a string of 0x800 zero bytes
        char *block = s1ec.c.allocate(0x801);
        s1ec.b = block;
        s1ec.e = block;
        s1ec.c.d = block + 0x801;
        memset(block, 0, 0x800);
        block += 0x800;
        s1ec.e = block;
        *block = 0;
    }
    s1f8.def();
    xa04 = 0;
    sa08.def();
    xa14 = 0;
    xa15 = 0;
    sa18.def();
    sa2c.def();
    xa40 = 0;
    xa44 = 0;
    return this;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: recorded draft sets the end-of-storage and end of the 0x800 byte string at +0x1ec from an uninitialised pointer before the allocation and never from the block; the original (00812588) allocates 0x801 bytes first, then stores end, begin and block + 0x801
// improves: 00812390
