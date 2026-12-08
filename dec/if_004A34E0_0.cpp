//@@block 004A34E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void FUN_0090cf63(void *);
void *FUN_005f7d80(unsigned);
extern bool PTR_FUN_00a80810;
struct V3_7_838 { float x, y, z; };
struct RZS7_838 { void *vt; char *b, *e, *c; int f; void FUN_00578390(); };
struct Arg7_838 { V16 V16 V4 virtual float AsFloat(); V16 V1 V1 virtual void AsString(RZS7_838 *); };
struct Args7_838 { V1 V1 V1 virtual int Count(); V1 virtual Arg7_838 *Get(int); };
struct Ref7_838 { V1 virtual void AddRef(); virtual void Release(); };
struct AR7_838 { Ref7_838 *p; };
struct Msg7_838 { V4 virtual unsigned GetType(); V4 V1 virtual Args7_838 *Data(); V4 virtual AR7_838 *s15(); };
struct DPos7_838 { V4 V4 V1 virtual void SetPos(V3_7_838 *); };
struct Decal7_838 {
    V1 virtual void AddRef();
    V1 virtual int GetId();
    virtual void SetName(RZS7_838 *);
    V1 virtual void SetAlpha(float);
    V1 virtual void SetColor(V3_7_838);
    V1 virtual void SetC3(float);
    char pad[8];
    DPos7_838 pos;
    Decal7_838 *FUN_005f8300();
};
struct Own7_838 { V16 V1 V1 V1 virtual void s19(int); };
struct Ter7_838 { V4 V4 V4 V1 virtual float Height(float, float); };
extern Ter7_838 *DAT_00b43cf4;
struct PM7_838 {
    void *vt;
    char pad[0x1c];
    Ref7_838 *f20;
    bool DoMessage(Msg7_838 *m);
};
#pragma code_seg(".text$004A34E0")
bool PM7_838::DoMessage(Msg7_838 *m)
{
    void *c_3;
    char *c_30;
    switch (m->GetType())
    {
        case 0xa6b79602:
        m->Data();
        m->s15();
        return true;
        case 0xbeaf1a2:
        {
            Args7_838 *a = m->Data();
            {
                int n = a->Count();
                if (n > 2)
                {
                    RZS7_838 key;
                    key.FUN_00578390();
                    a->Get(0)->AsString(&key);
                    {
                        float x = a->Get(1)->AsFloat();
                        float z = a->Get(2)->AsFloat();
                        {
                            float alpha;
                            if (n > 3)
                            {
                                alpha = a->Get(3)->AsFloat();
                            }
                            else
                            {
                                alpha = 1.0f;
                            }
                            float c0 = 1.0f, c1 = 1.0, c2 = 1.0f, c3 = 1.0;
                            if (n > 7)
                            {
                                c0 = a->Get(4)->AsFloat();
                                c1 = a->Get(5)->AsFloat();
                                c2 = a->Get(6)->AsFloat();
                                c3 = a->Get(7)->AsFloat();
                            }
                            void *mem = FUN_005f7d80(0xbc);
                            Decal7_838 *d;
                            {
                                void * c_178 = c_3;
                                c_3 = mem;
                                if (c_3)
                                {
                                    d = ((Decal7_838 *)mem)->FUN_005f8300();
                                }
                                else
                                {
                                    d = 0;
                                }
                            }
                            Decal7_838 * c_122 = d;
                            c_122->AddRef();
                            Own7_838 *o = (Own7_838 *)((char *)this - 4);
                            o->s19(c_122->GetId());
                            {
                                V3_7_838 p;
                                p.y = DAT_00b43cf4->Height(x, z);
                                p.x = x;
                                p.z = z;
                                c_122->pos.SetPos(&p);
                            }
                            c_122->SetName(&key);
                            V3_7_838 col;
                            col.x = c0;
                            col.y = c1;
                            col.z = c2;
                            Decal7_838 * c_20;
                            c_20 = c_122;
                            c_20->SetColor(col);
                            c_20->SetC3(c3);
                            c_20->SetAlpha(alpha);
                        }
                    }
                    char * c_80 = key.b;
                    char * c_44 = c_80;
                    c_30 = *(char * *)&key.b;
                    key.vt = &PTR_FUN_00a80810;
                    if (c_30)
                    {
                        FUN_0090cf63(c_30);
                    }
                }
            }
            return true;
        }
        case 0x6cdb65b:
        {
            m->Data();
            AR7_838 *r = m->s15();
            if (r->p != f20)
            {
                if (r->p != 0)
                {
                    r->p->AddRef();
                }
                if (f20)
                {
                    Ref7_838 * c_98 = f20;
                    c_98->Release();
                }
                f20 = r->p;
            }
            return true;
        }
    }
    return true;
}
#pragma code_seg()
