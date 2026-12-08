//@@block 00685D70
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Key { unsigned a, b, c; };
struct Ent { unsigned a, b; char p[0x18]; };
struct Core { char* b; char* e; void append(char*, char*, char*); };
struct Str {
    void* vt; char* b; char* e; char* c; int rc;
    Str* ctor(Str*, int, int);
};
extern char gStrVt[];
void* __cdecl rz_alloc(unsigned);
void __cdecl rz_free(void*);
void* __cdecl op_new(unsigned);
char __cdecl RenameFile(Str*, Str*);
#define STR_INIT(s) { s.b = 0; s.e = 0; s.c = 0; char* p_ = (char*)rz_alloc(8); s.b = p_; s.e = p_; s.c = p_ + 8; *p_ = 0; s.vt = gStrVt; s.rc = 0; }
#define STR_DTOR(s) { char* d_ = s.b; s.vt = gStrVt; if (d_) rz_free(d_); }
struct VS { V4 V4 V4 V1 virtual void s13(void*); };
struct IUnk { virtual bool QI(unsigned iid, void* out); virtual unsigned long AddRef(); virtual unsigned long Release(); };
struct IQ : IUnk { V4 V4 V4 V1 V1 V1 virtual void s18(Key*, Str*); };
struct Dlg : IUnk {
    V1 V1
    virtual void s5();
    V16 V16 V16 V1
    virtual void s55(int, int, int, int);
    virtual void s56(int, int);
    char p0[0xe8];
    unsigned ec, f0, f4;
    Str f8;
    Dlg* ctor(Key*);
};
struct Win { V16 V16 V4 V4 V1 virtual int s41(); virtual int s42(); };
struct Inner { V1 V1 V1 virtual Win* s3(); V16 V16 V4 V1 virtual int s41(Dlg*); };
struct Sub { V4 V1 V1 virtual Inner* s6(); };
struct ICat {
    V4 V1 V1
    virtual char s6(Key*, unsigned, IUnk**, int, int);
    V4 V1
    virtual char s12(Key*, IUnk*);
    V1
    virtual char s14(Key*);
    V16
    virtual char s31(unsigned, IUnk**);
    virtual char s32(Key*, IUnk**);
};
extern ICat* gCat;
struct Path {
    char d[0x58];
    void ctor(Str*);
    Str* GetDrive(Str*);
    Str* GetExt();
    void dtor(); int _pad_prm[3]; };
struct CatView {
    char p0[0xf4];
    int idx;
    char p1[8];
    Ent* begin;
    Ent* end;
    void updateKeyList(Key*);
    char addResource();
};
#pragma code_seg(".text$00685D70")
char CatView::addResource()
{
    ICat* cat = gCat;
    Key key;
    Str s1, s2;
    char ok;
    key.a = 0;
    key.b = 0;
    key.c = 0;
    Ent* c_169 = *(Ent* volatile*)&end;
    if (idx < (unsigned)(c_169 - begin))
    {
        Ent* ent = &begin[idx];
        key.b = ent->b;
        key.a = ent->a;
        key.c = 1;
        STR_INIT(s1);
        STR_INIT(s2);
        Dlg* m = (Dlg*)op_new(0x118);
        Dlg* c_155 = m;
        Dlg* dlg = c_155 ? c_155->ctor(&key) : 0;
        dlg->AddRef();
        dlg->s55(0, 0, 0xe6, 0xc8);
        Sub* sub = (Sub*)((char*)this + 4);
        Win* wb = sub->s6()->s3();
        int a_66 = ((sub->s6()->s3())->s42() - 0xc8) / 2;
        int a_58 = (wb->s41() - 0xe6) / 2;
        dlg->s56(a_58, a_66);
        if (sub->s6()->s41(dlg))
        {
            ok = 0;
        }
        else
        {
            key.a = dlg->ec;
            key.b = dlg->f0;
            key.c = dlg->f4;
            ((VS*)&s1)->s13(&dlg->f8);
            ok = 1;
        }
        dlg->s5();
        dlg->Release();
        if (ok != 0)
        {
            Key* a_10 = &key;
            if (cat->s14(a_10) == 0)
            {
                goto main_path;
            }
        }
        STR_DTOR(s2);
        STR_DTOR(s1);
    }
    return 0;
    main_path:
    IUnk* q;
    STR_DTOR(s2);
    STR_DTOR(s1);
    ok = cat->s6(&key, 0x456b8f1d, &q, 0, 0);
    if (ok)
    {
        IUnk* p;
        if (!cat->s31(key.b, &p))
        {
            ok = 0;
        }
        else
        {
            ok = cat->s12(&key, p);
            if (!(!(cat->s32(&key, &p))))
            {
                IQ* x;
                if (p->QI(0x856c8cf7, &x))
                {
                    Str* a_168 = &s2;
                    x->s18(&key, a_168);
                    x->Release();
                }
                p->Release();
            }
            p->Release();
        }
        q->Release();
        if (ok)
        {
            Path path;
            Str tmp;
            Str s3;
            char tag;
            path.ctor(&s2);
            s3.ctor(path.GetDrive(&tmp), 0, -1);
            STR_DTOR(tmp);
            ((Core*)&s3.b)->append(s1.b, s1.e, &tag);
            Str* ext = path.GetExt();
            Core* c = ext ? (Core*)&ext->b : 0;
            char* c_27 = c->e;
            ((Core*)&s3.b)->append(c->b, c_27, &tag);
            Str* a_90 = &s3;
            RenameFile(&s2, a_90);
            updateKeyList(&key);
            STR_DTOR(s3);
            path.dtor();
        }
    }
    return ok;
}
#pragma code_seg()
