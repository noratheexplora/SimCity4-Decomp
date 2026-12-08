//@@block 00594120
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Str { V4 V1 virtual char* Text(); };
struct Msg {
  V4 virtual uint Type(); V4 virtual int A(); virtual int* B(); V1 V1 V1
  virtual int C(); virtual Str* D();
};
struct Xf { char a; char b; char pad[2]; float m[3][3]; int x; float y; int z; float w; };
struct Eff { V1 V1 virtual void Release(); virtual void Start(int); V4 virtual void Set(Xf*); };
struct EffM { V4 V1 V1 V1 virtual char Get(int,Eff**); };
struct Sched { V16 V16 V4 V4 V4 V1 virtual void Add(void*,void*,int,int,int); };
struct Cheat { V16 V4 V1 virtual char On(); };
struct Tmr { V4 V1 virtual void Arm(int,void*); };
struct Vis { V4 V1 virtual char Active(); V4 V1 virtual void Ray(int,void*,int); };
struct View { char FUN_007f9080(int,int,void*,void*); };
struct CmdLine {
  char buf[0x39];
  void FUN_00914e14(char*);
  void FUN_00419490();
  char FUN_00914c25(int);
};
extern "C" EffM* DAT_00b43d1c;
extern "C" Sched* DAT_00b43d0c;
extern "C" Cheat* DAT_00b43c94;
extern "C" View* DAT_00b43dd8;
extern "C" void FUN_0058f140();
extern "C" void FUN_00409670();
extern "C" void __stdcall FUN_0041d490(void*,int,int,void*);
struct Bs {
  void FUN_0058de30(float*,void*);
  char FUN_00592a10(CmdLine*);
  char FUN_0058f160(CmdLine*);
  void FUN_00593d00();
  void FUN_0058dd30();
  void FUN_0058e580(int);
  void FUN_00593be0(int);
  void FUN_0058e4a0();
  void FUN_00590380(int*);
  void FUN_0058e720(int*);
  void FUN_00593e10();
  void FUN_00593b90();
};
struct HN { HN* next; uint key; int val; };
struct HIt { HN* cur; void* ht; HIt(HN* c, void* h) : cur(c), ht(h) {} };
struct HE { int a; int id; int c; int d; };
struct EM {
  char p0[0x188]; HE* m188; char p18c[0x1a5-0x18c]; char m1a5; char m1a6; char p1a7[0xb8c-0x1a7];
  Vis** mb8c; char pb90[0xba4-0xb90]; uint* mba4; uint* mba8; char pbac[0xd10-0xbac];
  HN** md10; HN** md14; int pd18; W_prmw<int> md1c; char pd20[0xdd4-0xd20]; char mdd4; char pdd5[0xddc-0xdd5];
  char mddc[12];
  __forceinline Bs* base(){ return (Bs*)((char*)this-8); }
  __forceinline Tmr* tmr(){ return (Tmr*)((char*)this+0xcd0); }
  uint bsize() { return md14 - md10; }
  __forceinline HIt Find(uint k) {
    uint b = k % bsize();
    HN* n;
    for (n = md10[b]; n && n->key != k; n = n->next) {}
    return HIt(n, this);
  }
  char FUN_00594120(Msg* msg);
};
#pragma code_seg(".text$00594120")
char EM::FUN_00594120(Msg* msg)
{
    int a;
    {
        uint type=msg->Type();
        if (md1c != 0)
        {
            HIt it = Find(type);
            HIt e0(0, this);
            if (it.cur != e0.cur)
            {
                Eff* e = 0;
                int id = m188[it.cur->val].id;
                if (DAT_00b43d1c->Get(id, &e))
                {
                    float pos[3];
                    Xf s;
                    base()->FUN_0058de30(pos, mddc);
                    s.x = *(int*)&pos[0];
                    s.y = pos[1] + 4.0f;
                    s.m[0][0] = 1.0f;
                    s.m[1][0] = 0.0f;
                    s.m[2][0] = 0.0f;
                    s.m[0][1] = 0.0f;
                    s.m[1][1] = 1.0f;
                    s.m[2][1] = 0.0f;
                    s.m[0][2] = 0.0f;
                    s.m[1][2] = 0.0f;
                    s.m[2][2] = 1.0f;
                    s.w = 1.0f;
                    s.z = *(int*)&pos[2];
                    s.b = 1;
                    s.a = 1;
                    e->Set(&s);
                    e->Start(0);
                }
                if (e)
                    e->Release();
            }
        }
        switch (type)
        {
            case 0x26d31ec2:
            m1a6=1;
            return 1;
            case 0x26d31ec1:
            {
                Bs* b=base();
                tmr()->Arm(0x3e8,b);
                DAT_00b43d0c->Add((void*)FUN_0058f140,b,0,0,0);
                return 1;
            }
            case 0x230e27ac:
            {
                if (!DAT_00b43c94->On())
                {
                    break;
                }
                {
                    CmdLine cmd;
                    CmdLine c_279 = cmd;
                    cmd.FUN_00914e14(msg->D()->Text());
                    switch (msg->A())
                    {
                        case 0x4921ff8e:
                        {
                            cmd.FUN_00914c25(0);
                            char r=base()->FUN_00592a10(&cmd);
                            cmd.FUN_00419490();
                            return r;
                        }
                        case 0x4921ff8f:
                        mdd4=!mdd4;
                        break;
                        case 0x4921ff8d:
                        {
                            cmd.FUN_00914c25(0);
                            CmdLine c_352 = cmd;
                            char r=base()->FUN_0058f160(&cmd);
                            cmd.FUN_00419490();
                            return r;
                        }
                    }
                    CmdLine c_194 = cmd;
                    cmd.FUN_00419490();
                }
                return 1;
            }
            case 0x2acd2cf3:
            {
                a = msg->A();
                Msg* c_219 = msg;
                int c=c_219->C();
                {
                    float ray[6];
                    FUN_0041d490(ray,0xc,2,(void*)FUN_00409670);
                    {
                        View* c_242 = DAT_00b43dd8;
                        void* a_304 = &ray[0];
                        c_242->FUN_007f9080(a,c,a_304,&ray[3]);
                    }
                    for (uint i=0;i<(uint)(mba8-mba4);i++)
                    {
                        uint id;
                        id = mba4[i];
                        if (mb8c[id]->Active())
                        {
                            mb8c[id]->Ray(0xe,ray,2);
                        }
                    }
                }
                return 1;
            }
            case 0x697d01ed:
            base()->FUN_00593d00();
            return 1;
            case 0x66956814:
            base()->FUN_0058dd30();
            return 1;
            case 0x86ad10ee:
            base()->FUN_0058e580(msg->C());
            return 1;
            case 0xa6b79602:
            case 0xa6b79620:
            {
                int* o=msg->B();
                {
                    int* w=(int*)msg->D();
                    if (type==0xa6b79620 || o[0]!=w[0])
                    {
                        base()->FUN_00593be0(w[0]);
                    }
                    if (o[1]!=w[1])
                    {
                        base()->FUN_0058e4a0();
                    }
                }
                return 1;
            }
            case 0x99ef1143:
            base()->FUN_00590380(msg->B());
            return 1;
            case 0x99ef1142:
            base()->FUN_0058e720(msg->B());
            return 1;
            case 0xc9f775bb:
            base()->FUN_00593e10();
            return 1;
            case 0xab96b05f:
            m1a5=1;
            base()->FUN_00593b90();
            break;
        }
    }
    return 1;
}
#pragma code_seg()



// submitted: wave11-d; model claude-opus-5-5
// improves: 00594120
// cleaner: no volatile: hash lookup as inline find returning an iterator compared with end(), Xf identity fill in the original's column order, w as float
