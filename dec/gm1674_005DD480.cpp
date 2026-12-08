//@@block 005DD480
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Key { unsigned a, b, c; };
struct Seg {
    V16 V1 V1 V1 virtual char Has(Key*);
    virtual unsigned Size(Key*);
    V4 V1 V1 V1 virtual unsigned Read(Key*, void*, unsigned*);
};
struct Obj { V1 virtual void AddRef(); virtual void Release(); };
struct AR {
    Obj* p;
    void** AsPP();
    __forceinline AR() { p = 0; }
    __forceinline ~AR() { if (p) p->Release(); }
};
char* MemAlloc(unsigned);
void MemFree(void*);
extern char vtStr[];
extern void* g_b0a858;
struct Str {
    void* vt; char* b; char* e; char* c; int r;
    Str(void*);
    __forceinline Str() {
        b = 0; e = 0; c = 0;
        char* p = MemAlloc(8);
        b = p;
        e = p;
        c = p + 8;
        *p = 0;
        vt = vtStr;
        r = 0;
    }
    __forceinline ~Str() {
        vt = vtStr;
        if (b) MemFree(b);
    }
};
struct BV {
    unsigned char* b; unsigned char* e; unsigned char* c;
    void Resize3(unsigned char*, unsigned, unsigned char*);
    void Resize(unsigned);
};
struct File {
    char data[0x7d];
    File(Str*);
    ~File();
    char Open(int, int, int);
    char Write(void*, unsigned);
    char Close();
};
char ReadStr(Seg*, unsigned, int, Str*);
char PathExt(Str*, Str*);
char MkTemp(Str*, Str*);
char ReadBmp(Str*, void**);
char Remove(Str*);
#define FILEBLOCK(R) { \
    File f(&s1); \
    if (f.Open(2, 3, 1)) { \
        ok = f.Write(buf, size); \
        f.Close(); \
        if (ok) ok = ReadBmp(&s1, R.AsPP()); \
    } \
}
#pragma code_seg(".text$005DD480")
char ReadThumbs(Seg* seg, Obj** o1, Obj** o2, Obj** o3, Obj** o4)
{
    *o1 = 0;
    *o2 = 0;
    {
        char ok = 0;
        {
            AR a;
            AR b;
            AR c;
            AR d;
            {
                Key key;
                key.a = 0x8a2482b9;
                key.b = 0x4a2482bb;
                key.c = 0;
                if (seg->Has(&key))
                {
                    Str s1;
                    Str s3(g_b0a858);
                    Str s2;
                    if (ReadStr(seg, 0x4a2482bb, 1, &s2))
                    {
                        PathExt(&s2, &s3);
                    }
                    if (MkTemp(&s1, &s3))
                    {
                        unsigned size = seg->Size(&key);
                        unsigned char* buf = 0;
                        {
                            BV v;
                            v.b = buf;
                            v.e = 0;
                            v.c = 0;
                            if (size < 5000000)
                            {
                                unsigned char fill = 0;
                                v.Resize3(0, size, &fill);
                                buf = v.b;
                                if (seg->Read(&key, buf, &size) < 5000000)
                                {
                                    FILEBLOCK(a)
                    if (!ok) goto done;
                                    key.c = 2;
                                    if (seg->Has(&key))
                                    {
                                        size = seg->Size(&key);
                                        if (size < 5000000)
                                        {
                                            v.Resize(size);
                                            buf = v.b;
                                            if (seg->Read(&key, buf, &size) < 5000000)
                                            {
                                                FILEBLOCK(b)
                                            }
                                        }
                                    }
                                    if (!ok)
                                    {
                                        goto done;
                                    }
                                    if (o3)
                                    {
                                        key.c = 4;
                                        if (seg->Has(&key))
                                        {
                                            size = seg->Size(&key);
                                            if (size < 5000000)
                                            {
                                                v.Resize(size);
                                                buf = v.b;
                                                if (seg->Read(&key, buf, &size) < 5000000)
                                                {
                                                    FILEBLOCK(c)
                                                }
                                            }
                                        }
                                    }
                                    if (!ok)
                                    {
                                        goto done;
                                    }
                                    if (o4)
                                    {
                                        key.c = 6;
                                        if (seg->Has(&key))
                                        {
                                            size = seg->Size(&key);
                                            if (size < 5000000)
                                            {
                                                v.Resize(size);
                                                buf = v.b;
                                                if (seg->Read(&key, buf, &size) < 5000000)
                                                {
                                                    FILEBLOCK(d)
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        done:
                        Remove(&s1);
                        if (buf)
                        {
                            MemFree(buf);
                        }
                    }
                }
            }
            if (ok)
            {
                if (a.p)
                {
                    a.p->AddRef();
                }
                *o1 = a.p;
                if (b.p)
                {
                    b.p->AddRef();
                }
                *o2 = b.p;
                if (o3)
                {
                    if (c.p)
                    {
                        c.p->AddRef();
                    }
                    *o3 = c.p;
                }
                if (o4)
                {
                    if (d.p)
                    {
                        d.p->AddRef();
                    }
                    *o4 = d.p;
                }
            }
        }
        return ok;
    }
}
#pragma code_seg()


