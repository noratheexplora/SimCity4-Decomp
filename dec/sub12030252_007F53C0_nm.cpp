//@@block 007F53C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define FLD(T,off) (*(T*)((char*)this+(off)))
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Un { V1 V1 virtual void Release(); };
struct M {
  virtual bool QI(unsigned id, Un** o);
  V1 V1 V1 virtual unsigned GetType();
  V4 virtual int Str();          // 0x24
  virtual int A28();                // 0x28
  V1 V1 V1 virtual int A38();       // 0x38
  virtual int A3c();                // 0x3c
  V1 V1 V1 virtual int A4c();       // 0x4c
  V4 V4 V1 virtual bool Get(unsigned id, Un** o); // 0x74
  V1 V1 virtual int Int(int a);     // 0x80
};
struct F0 { V16 V4 virtual void Run(); };
struct Cap { void SetCaption(int a, Un* s); };
struct Base {
  V4 V1 V1 V1 virtual void OnMsg(unsigned id, int a, int b);  // 0x1c
  V16 V1 V1 V1 virtual void Scroll(int a);           // 0x6c
  V16 V4 V4 V4 V1 V1 V1 virtual void Quit();             // 0xec
  void Budget();        // 7ea970
  void CityName();      // 7eab60
  void DoSave(int a);   // 7ea5b0
  void DoLoad(int a);   // 7ebfa0
  void PreInit();       // 7f41b0
  void Established();   // 7ebf30
  void E9780();
  void PostInit();      // 7ed0f0
  bool Oblit();         // 7e97a0
  void Ambient();       // 7e6e40
  bool Clock(int a, int b);  // 7ec0b0
  void SimClock();      // 7ea6e0
  void Pop();           // 7eaaa0
  void Speed();         // 7e59b0
  void Mayor();         // 7e8510
  int Zoom();          // 7e5b00
  void BgImg();         // 7f1640
  void Pause();         // 7e5b40
  void Alert();         // 7e8a90
  void BudgetFail();    // 7e6e00
  void Mission(int a);  // 7ebb20
};
struct Pt { V16 V16 V1 virtual void Pos(int* a, int* b); };
struct Mv { V64 V64 V4 V4 V1 V1 virtual void Move(int a, int b, int c); };
struct Sub { V64 V4 virtual void Flag(int a, bool b); };
struct Sub2 { V16 V16 V1 V1 V1 virtual Sub* Find(unsigned id); };
struct Sp {
  V1 V1 virtual void Release();
  V1 V1 virtual void Set14(); // pad
};
struct Sp2 { V4 V1 virtual void Set(int a, char b); V16 V16 V4 V1 V1 virtual void Off(int a); };
struct Spd { V4 V4 V4 V1 V1 V1 virtual int Cur(); };
struct Spd2 { V4 V4 V4 V1 V1 V1 virtual char Is(int a); };
struct Grp { V16 V16 V4 virtual bool Find(unsigned a, unsigned b, void* o); };
struct Rf { Un* p; void** Addr(); Un* Init(M* m); };
struct It {
  void* p;
  __forceinline It() {}
  __forceinline It(void* x) : p(x) {}
  __forceinline It(const It& o) : p(o.p) {}
};
It* Find(It* r, It first, It last, unsigned v);
struct Lst { void Push(Rf* r); };
bool Safe();
struct Dat { char pad[0x39c]; W_prmw<char> hidden; };
struct Ctx { int a, b, c; Dat* d; };
extern Ctx* g_b43cc4;
struct W3 { char DoMessage(M* m); };
#define BB ((Base*)((char*)this-4))
#pragma code_seg(".text$007F53C0")
char W3::DoMessage(M* m)
{
    Sp2 *c_54;
    Un* q;
    {
        Rf w;
        {
            unsigned a_209;
            {
                unsigned id = m->GetType();
                q = 0;
                if (m->QI(0x4b99446a, &q))
                {
                    M* c_256 = m;
                    int a1 = c_256->A28();
                    unsigned a2 = c_256->A3c();
                    BB->OnMsg(id, a1, a2);
                }
                else
                {
                    Base* b;
                    switch (id)
                    {
                        case 0x6cdb65b:
                        if (FLD(F0*,0xf0))
                        {
                            FLD(F0*,0xf0)->Run();
                        }
                        break;
                        case 0x772fad4:
                        case 0x8dac3e7:
                        case 0x8dac3e8:
                        BB->Budget();
                        break;
                        case 0xab99380:
                        BB->CityName();
                        break;
                        case 0x26c63344:
                        BB->DoSave(m->A28());
                        break;
                        case 0x26c63343:
                        BB->Scroll(0);
                        break;
                        case 0x26c63341:
                        BB->DoLoad(m->A28());
                        break;
                        case 0x26d31ec0:
                        BB->PreInit();
                        break;
                        case 0x26d31ec2:
                        BB->E9780();
                        break;
                        case 0x26d31ec4:
                        BB->Established();
                        break;
                        case 0x26d31ec1:
                        BB->PostInit();
                        break;
                        case 0x26d31ec5:
                        BB->Oblit();
                        break;
                        case 0x44778233:
                        BB->Ambient();
                        break;
                        case 0x44778231:
                        {
                            {
                                long a1 = m->A38();
                                {
                                    M* c_212 = m;
                                    int a2 = c_212->A4c();
                                    BB->Clock(a1, a2);
                                }
                            }
                            break;
                        }
                        case 0x4a44667f:
                        {
                        Un* p = 0;
                        if (m->Get(0x89b7dc8, &p))
                        {
                            Un* c_282 = *(Un* *)&p;
                            Un* s = c_282;
                            unsigned t = m->Str();
                            {
                                Cap* c = FLD(Cap*,0x400);
                                if (c)
                                {
                                    c->SetCaption(t, s);
                                }
                            }
                        }
                        if (p)
                        {
                            p->Release();
                        }
                        break;
                        }
                        case 0x66956814:
                        b = BB;
                        b->SimClock();
                        b->Pop();
                        break;
                        case 0x4a7fb7e9:
                        BB->Speed();
                        break;
                        case 0x66956816:
                        BB->Mayor();
                        break;
                        case 0xa6b79602:
                        case 0xa6b79612:
                        if (!g_b43cc4->d->hidden)
                        {
                            if (id == 0xa6b79602)
                            {
                                b = BB;
                                b->Zoom();
                                b->BgImg();
                            }
                            BB->Pause();
                            if (FLD(char,0x114))
                            {
                                int x, y;
                                FLD(Pt*,0xc)->Pos(&x, &y);
                                {
                                    unsigned a_74 = FLD(int,0x118);
                                    ((Mv*)((char*)this + 8))->Move(x, y, a_74);
                                }
                            }
                        }
                        break;
                        case 0xa6b79621:
                        BB->Pause();
                        break;
                        case 0x4a7fb7e2:
                        case 0xaa7fb7e0:
                        case 0xabbbca64:
                        if (FLD(Spd*,0x150))
                        {
                            Un* *ps_p = &w.p;
                            *ps_p = 0;
                            if (FLD(Grp*,0x188)->Find(0xc998bb81, 0x8810, w.Addr()))
                            {
                                Sp2* s2 = (Sp2*)w.p;
                                s2->Set(1, FLD(Spd*,0x150)->Cur());
                                Un* c_240 = w.p;
                                s2 = (Sp2*)c_240;
                                c_54 = s2;
                                c_54->Off(((Spd2*)FLD(Spd*,0x150))->Is(0x3e8) ? -16 : 0);
                            }
                            if (w.p)
                            {
                                w.p->Release();
                            }
                        }
                        b = BB;
                        b->Speed();
                        b->Alert();
                        if (id == 0xabbbca64)
                        {
                            a_209 = m->Str();
                            b->Mission(m->Int(a_209));
                        }
                        break;
                        case 0xaa5cf1e3:
                        if (Safe() == 0)
                        {
                            unsigned t = m->GetType();
                            {
                                It r;
                                {
                                    void** head = &FLD(void*,0x148);
                                    void** c_122 = head;
                                    It* f = Find(&r, It(*(void**)*c_122), It(*c_122), t);
                                    if (*c_122 == f->p)
                                    {
                                        Rf a;
                                        a.Init(m);
                                        ((Lst*)c_122)->Push(&a);
                                        if (a.p != 0)
                                        {
                                            a.p->Release();
                                        }
                                    }
                                }
                            }
                        }
                        else
                        {
                            BB->BudgetFail();
                        }
                        break;
                        case 0xca1b1e64:
                        if (FLD(int,0x1fc) == 0x49923239)
                        {
                            BB->Quit();
                        }
                        case 0xaa1b2002:
                        ((Sub2*)((char*)this + 8))->Find(0x8991ee08)->Flag(2, id == 0xaa1b2002);
                        BB->Alert();
                        break;
                        case 0xac083d7d:
                        int a_173 = m->Int(1);
                        BB->Mission(a_173);
                        break;
                    }
                }
            }
        }
    }
    if (q != 0)
    {
        q->Release();
    }
    return 1;
}
#pragma code_seg()
// submitted: wave14-d; model claude-opus-5-5
// fixes-bug: best draft uses volatile and sends 0x26c63344 to CityName while DoSave(m->A28()) sits after a break with no case label (unreachable); original dispatches 0x26c63344 to DoSave
// improves: 007F53C0
