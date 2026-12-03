//@@block 007B72D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Img72D { V1 virtual void AddRef(); V16 V4 V1 virtual void Set(int); };
struct Wcm72D { V16 V16 virtual int Get(unsigned); };
struct Sub72D { V4 virtual void Set(Img72D *); };
struct Win72D { V64 V64 V16 V4 V4 V1 V1 V1 virtual void Clear(); char pad[0xd4]; Sub72D sub; };
struct Str72D { void *vt; char *b, *e, *eos; int n; };
struct W48_72D { V16 V16 V16 virtual void Get(Str72D *, int); };
struct W4_72D { V4 virtual void Get(Str72D *); };
struct Buf72D { int a; Img72D *p; char pad[0x28]; void ctor_00602b70(unsigned, unsigned, unsigned, int, int); void dtor_00602be0(); };
struct Er72D { void erase_004425c0(int, int); };
Wcm72D *FUN_00913c72();
void *__cdecl FUN_0090cf54(unsigned);
void __cdecl FUN_0090cf63(void *);
extern void *PTR_FUN_00a80810;
struct Alb72D {
    char p0[0x10]; Img72D *img; char p14[0xc]; Win72D *win; int p24; W48_72D *w28; W4_72D *w2c; W48_72D *w30;
    char p34[0x7c - 0x34]; Er72D path;
    void set_to_no_image_file(char flag);
};
#pragma code_seg(".text$007B72D0")
void Alb72D::set_to_no_image_file(char flag)
{
    path.erase_004425c0(0, -1);
    if (win) {
        if (flag) {
            if (!img) {
                Buf72D buf;
                buf.ctor_00602b70(0x856ddbac, 0x46a006b0, 0x2558a4cd, 1, 0);
                img = buf.p;
                if (img) {
                    img->AddRef();
                    img->Set(FUN_00913c72()->Get(0x8963f6c));
                }
                buf.dtor_00602be0();
            }
            win->sub.Set(img);
        } else {
            win->Clear();
        }
    }
    if (w28) {
        Str72D s;
        s.b = 0; s.e = 0; s.eos = 0;
        char *p = (char *)FUN_0090cf54(8);
        s.b = p; s.e = p; s.eos = p + 8; *p = 0;
        s.vt = &PTR_FUN_00a80810; s.n = 0;
        w28->Get(&s, 0);
        s.vt = &PTR_FUN_00a80810;
        if (s.b) FUN_0090cf63(s.b);
    }
    if (w30) {
        Str72D s;
        s.b = 0; s.e = 0; s.eos = 0;
        char *p = (char *)FUN_0090cf54(8);
        s.b = p; s.e = p; s.eos = p + 8; *p = 0;
        s.vt = &PTR_FUN_00a80810; s.n = 0;
        w30->Get(&s, 0);
        s.vt = &PTR_FUN_00a80810;
        if (s.b) FUN_0090cf63(s.b);
    }
    if (w2c) {
        Str72D s;
        s.b = 0; s.e = 0; s.eos = 0;
        char *p = (char *)FUN_0090cf54(8);
        s.b = p; s.e = p; s.eos = p + 8; *p = 0;
        s.vt = &PTR_FUN_00a80810; s.n = 0;
        w2c->Get(&s);
        s.vt = &PTR_FUN_00a80810;
        if (s.b) FUN_0090cf63(s.b);
    }
}
#pragma code_seg()




