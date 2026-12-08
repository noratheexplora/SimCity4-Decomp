// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSCResExemplarCohortFactory_VT {        // vtable 00aaef2c, 13 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int CreateInstance(int, int, int, int, int);   // +0xc
    virtual int CreateInstance_4(int, int, int, int, int);   // +0x10
    virtual int Read(int, int);   // +0x14
    virtual int Write(int, int);   // +0x18
    virtual int slot7(int);   // +0x1c
    virtual int CreateInstance_8(int, int, int);   // +0x20
    virtual int CreateInstance_9(int, int, int);   // +0x24
    virtual int SerialRead(int, int);   // +0x28
    virtual int SerialWrite(int, int);   // +0x2c
    virtual int SetWriteMode(int);   // +0x30
};
// ---- end generated types ----
//@@block 006804D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct GKey { int a, b, c; };
struct Stream {
  V16 V4 V4 V4
  virtual char Write(const void *, unsigned);
  virtual char WriteU8(unsigned char);
  V4 V1 V1 V1
  virtual char WriteU32(unsigned);
  V4 V4 V1 V1 V1
  virtual char WriteKey(const GKey *);
  virtual char WriteU32b(unsigned);
};
struct KeyHolder { V1 V1 virtual void Release(); V1 V1 V1 virtual GKey *Get(GKey *); };
struct Prop {
  virtual char QueryInterface(unsigned, void *);
  V1 V1
  virtual unsigned Id();
  V1
  virtual unsigned Value();
};
struct Entry { int k; Prop *p; };
struct Parent { V4 V4 V1 V1 V1 virtual void GetKey(GKey *); };
struct Cohort { V4 V1 V1 virtual Parent *GetParent(); char pad4[0x20]; Entry *b; Entry *e; };
struct Msg { V4 V1 virtual unsigned Id(); };
struct SV {
  char *b, *e, *c;
  void FUN_00407fa0(const char *, const char *, char *);
  void FUN_00408a70(char *, char *, char *);
};
struct RZStr {
  void *vt; SV v; int rc;
  RZStr *FUN_00408480(const char *);
};
extern void *PTR_FUN_00a80810[];
extern char DAT_00a8dcd4[];
extern char DAT_00a8dcdb[];
void *FUN_0090cf54(unsigned);
void FUN_0090cf63(void *);
int FUN_009f06b2(char *, const char *, ...);
char __fastcall FUN_0067c590(GKey *, Stream *, RZStr *);
char __fastcall FUN_0067cdd0(unsigned, RZStr *, unsigned, Stream *);
struct Fac {
  char pad0[0x10]; bool text;
  char FUN_00680320(unsigned, RZStr *);
  char FUN_006804d0(Msg *, Stream *);
};
#pragma code_seg(".text$006804D0")
char Fac::FUN_006804d0(Msg *msg, Stream *s)
{
    char ok = 0;
    if (msg->Id() == 0x5342861)
    {
        char ok2;
        char hb[8];
        char ht[10];
        GKey key;
        char buf[512];
        Cohort *o;
        hb[5] = '#';
        hb[6] = '#';
        hb[7] = '#';
        ht[5] = '#';
        ht[6] = '#';
        ht[7] = '#';
        char txt = text;
        o = (Cohort *)((char *)msg - 4);
        hb[0] = 'C';
        hb[1] = 'Q';
        hb[2] = 'Z';
        hb[3] = 'B';
        hb[4] = '1';
        ht[0] = 'C';
        ht[1] = 'Q';
        ht[2] = 'Z';
        ht[3] = 'T';
        ht[4] = '1';
        ht[8] = '\r';
        ht[9] = '\n';
        key.a = 0;
        key.b = 0;
        key.c = 0;
        if (!txt)
        {
            ok = s->Write(hb, 8);
            if (ok)
            {
                Parent *par = o->GetParent();
                if (par)
                {
                    par->GetKey(&key);
                }
                const GKey * a_134 = &key;
                Stream * c_851 = s;
                ok = c_851->WriteKey(a_134);
            }
            unsigned count = o->e - o->b;
            if (ok)
            {
                ok = s->WriteU32(count);
            }
            if (count)
            {
                GKey tk;
                Entry *e = o->e;
                Entry *it;
                it = o->b;
                if (ok)
                {
                    do
                    {
                        if (it == e)
                        {
                            continue;
                        }
                        Prop *p = it->p;
                        ok = s->WriteU32(p->Id());
                        KeyHolder *h;
                        Prop * c_53 = p;
                        if (c_53->QueryInterface(0xe52184ab, &h))
                        {
                            if (ok)
                            {
                                ok = s->WriteU8(1);
                                if (ok)
                                {
                                    ok = s->WriteKey((((h->Get(&tk)))));
                                }
                            }
                            h->Release();
                        }
                        else
                        {
                            if (ok)
                            {
                                ok = s->WriteU8(0);
                                if (ok)
                                {
                                    ok = s->WriteU32b(p->Value());
                                }
                            }
                        }
                        it++;
                    }
                    while (ok);
                }
            }
            return ok;
        }
        ok2 = s->Write(ht, 10);
        {
            RZStr tmp;
            if (ok2)
            {
                Parent *par = o->GetParent();
                if (par)
                {
                    Parent * c_278 = par;
                    c_278->GetKey(&key);
                }
                ok2 = FUN_0067c590(&key, s, tmp.FUN_00408480("ParentCohort"));
                tmp.vt = PTR_FUN_00a80810;
                if (tmp.v.b)
                {
                    FUN_0090cf63(tmp.v.b);
                }
            }
            {
                unsigned count = o->e - o->b;
                char *nm = tmp.FUN_00408480("PropCount")->v.b;
                int n = FUN_009f06b2(buf, "%s=0x%08x\r\n", nm, count);
                s->Write(buf, n);
                void * c_1120 = *(void * volatile*)&tmp.vt;
                tmp.vt = PTR_FUN_00a80810;
                {
                    if (tmp.v.b)
                    {
                        FUN_0090cf63(tmp.v.b);
                    }
                }
            }
        }
        {
            RZStr name;
            {
                Fac *self = this;
                Entry *it = o->b;
                Entry *e = o->e;
                for (;;)
                {
                    if (it == o->e)
                    {
                        return ok2;
                    }
                    {
                        char *mem = (char *)FUN_0090cf54(8);
                        mem[0] = 0;
                        name.v.b = mem;
                        name.v.c = mem + 8;
                        name.v.e = mem;
                    }
                    name.vt = PTR_FUN_00a80810;
                    msg = (Msg *)(*(Prop * volatile*)&it->p);
                    if (!self->FUN_00680320(msg->Id(), &name))
                    {
                        RZStr t;
                        t.v.b = 0;
                        t.v.e = 0;
                        t.v.c = 0;
                        char *tb = t.v.b;
                        t.v.FUN_00407fa0(DAT_00a8dcd4, DAT_00a8dcdb, &ok2);
                        t.rc = 0;
                        name.v.FUN_00408a70(tb, t.v.e, &ok2);
                        t.vt = PTR_FUN_00a80810;
                        if (t.v.b)
                        {
                            FUN_0090cf63(tb);
                        }
                    }
                    ++it;
                    name.rc = 0;
                    FUN_0067cdd0(it->p->Id(), &name, (it->p->Value()), s);
                    Entry * c_112 = *(Entry * volatile*)&it;
                    name.vt = PTR_FUN_00a80810;
                    if (name.v.b)
                    {
                        FUN_0090cf63(name.v.b);
                    }
                }
                if (!ok2)
                {
                    return ok2;
                }
            }
        }
    }
}
#pragma code_seg()
