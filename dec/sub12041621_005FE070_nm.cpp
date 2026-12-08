struct FUnk { virtual bool QueryInterface(unsigned, void**); virtual int AddRef(); virtual int Release(); };
template <class T> struct ARef {
    T* p;
    ARef() : p(0) {}
    ~ARef() { if (p) p->Release(); }
    void** AsPPVoid();
    operator T*() const { return p; }
};
struct FKey { unsigned t, g, i; FKey() : t(0), g(0), i(0) {} };
struct FFac : FUnk {
  virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
  virtual void Add(FUnk *, FUnk *); virtual void Init(int);
  FFac();
  char fpad[0x24];
};
struct FStream {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
  virtual void SetVersion(int); virtual void s8(); virtual void PutU(unsigned);
  virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
  virtual bool IsFailed();
};
struct FOut : FUnk {};
struct FDb {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
  virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
  virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20();
  virtual bool OpenRecord(FKey *, FOut **, int);
  virtual void s22(); virtual void s23(); virtual void CloseRecord(FOut *);
};
struct FCfg { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual bool GetU(unsigned, unsigned *); };
struct FHold {
  virtual bool QueryInterface(unsigned, void**);
  virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
  virtual FCfg *Cfg();
  virtual void s8(); virtual void s9(); virtual void s10();
  virtual void GetKey(FKey *);
};
FDb *FUN_0045bac0(FStream *);
struct cSP {
  char pad[0x18];
  FHold *h;
  bool WriteBase(FStream *);
  int Write(FStream *s);
};
#pragma code_seg(".text$005FE070")
int cSP::Write(FStream *s)
{
    s->SetVersion(2);
    if (WriteBase(s) != false)
    {
    FKey k;

    if (h)
    {
        h->GetKey(&k);
        unsigned n;
        if (h->Cfg()->GetU(0x6a871b82, &n) && n > 0)
        {
            ARef<FUnk> q;
            if (h->QueryInterface(0x456b8f1d, (void**)&q))
            {
                FDb *db = FUN_0045bac0(s);
                if (db)
                {
                    FOut *out;
                    if (db->OpenRecord(&k, &out, 2))
                    {
                        ARef<FUnk> ar;
                        if (out->QueryInterface(0xc56b8f08, ar.AsPPVoid()))
                        {
                            FFac *f = new FFac;
                            f->AddRef();
                            f->Init(0);
                            f->Add(q, ar);
                            f->Release();
                        }
                        db->CloseRecord(out);
                    }
                }
            }
        }
    }
    s->PutU(k.g);
    s->PutU(k.t);
    s->PutU(k.i);
    if (!s->IsFailed())
        return 1;
    }
    return 0;
}
#pragma code_seg()
// submitted: draft2-b; model claude-opus-5-5
// fixes-bug: best draft never zero-inits the key when h is null (k_s1.g/.i uninitialised) and overwrites k.t with 0 after GetKey before writing it; original zeroes all three fields up front and writes the GetKey result
// improves: 005FE070
