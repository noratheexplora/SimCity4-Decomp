//@@block 005B8290
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" unsigned int __cdecl strlen(const char*);
#pragma intrinsic(strlen)
void* __cdecl FUN_0090cf54(unsigned int);
struct SS873 {
    char* b; char* e; char* c;
    __forceinline SS873() { b = 0; e = 0; c = 0; b = (char*)FUN_0090cf54(8); e = b; c = b + 8; *b = 0; }
    ~SS873();
    void assign(const char* f, const char* l, void* tag);
    void append(const char* f, const char* l, void* tag);
};
struct XF873 { char a; char b; char pad[2]; float m[9]; float p[3]; float s; };
struct Ref873 { V1 V1 virtual void Release(); virtual void Start(int); V4 virtual void SetXF(XF873*); };
struct Mgr873 { V4 V1 V1 V1 virtual bool Get(const char* n, Ref873** r); };
extern Mgr873* g_mgr873;
struct Owner873 { char pad[0x160]; SS873 name; };
struct V3_873 { float x, y, z; };
struct PE873 { char pad[0x24]; Owner873* o; void Trigger(const char* n, const V3_873* pos); };
#pragma code_seg(".text$005B8290")
void PE873::Trigger(const char* n, const V3_873* pos)
{
    static SS873 s;
    Ref873* r = 0;
    SS873* src = &o->name;
    if (src != &s)
    {
        s.assign(src->b, src->e, &n);
    }
    const char* c_149 = n;
    s.append(c_149, c_149 + strlen(c_149), &n);
    Mgr873* m = g_mgr873;
    if (r)
    {
        Ref873* t = r;
        r = 0;
        t->Release();
    }
    if (m->Get(s.b, &r))
    {
        XF873 xf;
        xf.m[0] = 1.0f;
        xf.m[3] = 0.0f;
        xf.m[6] = 0.0f;
        xf.m[1] = 0.0f;
        xf.m[4] = 1.0f;
        xf.m[7] = 0.0f;
        xf.m[2] = 0.0f;
        xf.m[5] = 0.0f;
        xf.m[8] = 1.0f;
        xf.s = 1.0f;
        xf.p[0] = pos->x;
        xf.p[1] = pos->y;
        xf.p[2] = pos->z;
        xf.b = 1;
        xf.a = 1;
        r->SetXF(&xf);
        r->Start(0);
    }
    if (r)
    {
        r->Release();
    }
}
#pragma code_seg()




