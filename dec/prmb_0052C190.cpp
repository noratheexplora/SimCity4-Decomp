//@@block 0052C190
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern float DAT_00b227e0;
extern int DAT_00a80810;
struct V3 { float x,y,z; __forceinline V3(){ x = DAT_00b227e0; y = DAT_00b227e0; z = DAT_00b227e0; } };
struct V3n { float x,y,z; };
struct Cmd { char a,b; V3n m[3]; V3 pos; float w; __forceinline Cmd(){ V3n* p = m; int n = 3; do { p->x = DAT_00b227e0; p->y = DAT_00b227e0; p->z = DAT_00b227e0; ++p; } while (--n); } };
struct I3 { V4 V4 V1 V1 virtual unsigned s10(); };
struct Situ {
  V1 V1 V1 virtual I3* s3();
  V4 V4 V1 V1 V1 virtual char s15(int);
  V4 V4 V4 V1 V1 virtual int s30(int);
  V4 V4 V4 V1 V1 V1 virtual char s46(float*,float*);
  virtual char s47(void*);
  virtual char s48(float*);
};
struct Node { Node* next; unsigned key; unsigned short val; };
struct RetIt { Node* n; void* t; };
struct Pair { unsigned key; unsigned short val; };
struct HT {
  int pad; Node ** b; Node ** e; Node ** c; unsigned count;
  void FUN_006f1530(RetIt*,unsigned*);
  void FUN_004f0940(unsigned);
  unsigned char FUN_00525f10(RetIt*,Pair*);
};
struct St { char pad[0x1334]; int a[0x40]; };
struct Advice { V16 V1 virtual void s17(); V16 V4 virtual St* s38(); };
struct IP { V1 V1 virtual void Release(); virtual void s3(int); V4 virtual void s8(Cmd*); };
struct Str {
  int* vt; char* b; char* e; char* c; int n;
  char* FUN_009d7e63();
};
struct IView { V4 V1 V1 V1 virtual char s7(char*,IP**); };
struct IA4C { V4 V1 V1 V1 virtual void s7(V3*); };
struct IM60 { V4 V1 V1 V1 virtual void s7(float,float,float,float); };
struct IM64 { V1 V1 V1 V1 V1 V1 V1 virtual void s7(float,float); };
struct IS20 { V16 V4 virtual void s20(I3*); };
struct IM34 { V4 V1 V1 V1 virtual IS20* s7(int); };
extern Advice* DAT_00b43c94;
extern IView* DAT_00b43d1c;
extern IM60* DAT_00b43d60;
extern IM64* DAT_00b43d64;
extern IM34* DAT_00b43d34;
void* FUN_0090cf54(unsigned);
void FUN_0090cf63(void*);
struct Mgr {
  char pad0[0x9f4]; Situ* f9f4;
  char pad1[0xa34-0x9f8]; HT ht;
  char pad2[0xa4c-0xa48]; IA4C* fa4c;
  char pad3[0xadc-0xa50]; int fadc;
  void FUN_00525430(int, int);
  void FUN_0052a650(Situ*);
  void FUN_0052C190(Situ*);
};
#pragma code_seg(".text$0052C190")
void Mgr::FUN_0052C190(Situ* s)
{
    int w;
    unsigned a_138;
    IP *ip;
    Pair pr;
    int *q;
    Pair pr_s1;
    if (s)
    {
        Situ* c_521 = f9f4;
        if (s == c_521)
        {
            unsigned key = s->s3()->s10();
            unsigned key_s1 = key;
            RetIt it;
            unsigned key_s1_s1;
            {
                RetIt* a_7 = &it;
                RetIt* c_296 = a_7;
                ht.FUN_006f1530(c_296,&key_s1_s1);
            }
            Node* n = it.n;
            if (!n)
            {
                pr.key = key;
                pr.val = 1;
                ht.FUN_004f0940(ht.count + 1);
                RetIt it2;
                ht.FUN_00525f10(&it2,&pr_s1);
            }
            else
            {
                unsigned short c = n->val;
                if (c < 0xffff)
                {
                    n->val = c + 1;
                }
            }
            if (s->s15(0x40))
            {
                Advice* adv = DAT_00b43c94;
                if (!(!adv))
                {
                    St* st = adv->s38();
                    if (st)
                    {
                        unsigned i = 0;
                        q = st->a;
                        do
                        {
                            w = *q;
                            if (!w)
                            {
                                goto add;
                            }
                            if ((int)key_s1_s1 != w)
                            {
                                ++i;
                            }
                            else
                            {
                                goto done;
                            }
                            ++q;
                        }
                        while (i < 0x40);
                        add:
                        st->a[i] = key_s1_s1;
                        adv->s17();
                    }
                }
            }
            done:
            V3 p;
            if (fa4c)
            {
                IA4C* c_73 = fa4c;
                c_73->s7(&p);
            }
            Str str;
            char* mem = (char*)FUN_0090cf54(8);
            str.b = mem;
            str.e = mem;
            str.c = mem + 8;
            *mem = 0;
            str.vt = &DAT_00a80810;
            str.n = 0;
            if (f9f4->s47(&str))
            {
                IView* view = DAT_00b43d1c;
                if (DAT_00b43d1c)
                {
                    ip = 0;
                    if (view->s7(str.FUN_009d7e63(),&ip))
                    {
                        Cmd cmd;
                        cmd.m[0].x = 1.0f;
                        cmd.m[1].x = 0.0f;
                        cmd.m[2].x = 0.0f;
                        cmd.m[0].y = 0.0f;
                        cmd.m[1].y = 1.0f;
                        cmd.m[2].y = 0.0f;
                        cmd.m[0].z = 0.0f;
                        cmd.m[1].z = 0.0;
                        cmd.m[2].z = 1.0f;
                        cmd.w = 1.0f;
                        V3 c_62;
                        c_62 = p;
                        cmd.b = 1;
                        cmd.a = 1;
                        cmd.pos = c_62;
                        ip->s8(&cmd);
                        ip->s3(0);
                    }
                    if (ip)
                    {
                        ip->Release();
                    }
                }
            }
            float f1;
            float f2;
            float* a_1 = &f2;
            if (f9f4->s46(&f1,a_1))
            {
                IM60* m60 = DAT_00b43d60;
                if (m60)
                {
                    m60->s7(p.x,p.z,f1,f2);
                }
            }
            {
                float v[2];
                Situ* c_134 = f9f4;
                if (f9f4->s48(v))
                {
                    IM64* m64 = DAT_00b43d64;
                    if (!m64 == 0)
                    {
                        IM64* c_39 = m64;
                        c_39->s7(v[0],v[1]);
                    }
                }
            }
            FUN_00525430(f9f4->s30(fadc), (int)(0));
            {
                IM34* c_297 = DAT_00b43d34;
                IM34* m34 = c_297;
                if (m34)
                {
                    IS20* q2 = m34->s7(0x1d);
                    if (q2 != 0)
                    {
                        IS20* c_1 = q2;
                        c_1->s20((s->s3()));
                    }
                }
            }
            FUN_0052a650(s);
            str.vt = &DAT_00a80810;
            if (str.b)
            {
                FUN_0090cf63(str.b);
            }
        }
    }
}
#pragma code_seg()
