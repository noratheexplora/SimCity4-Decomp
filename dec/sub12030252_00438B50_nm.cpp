//@@block 00438B50
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Node { Node* next; unsigned key; };
struct __declspec(align(8)) RetIt { Node* n; void* t; bool ok; };
struct HS {
  int pad; Node** b; Node** e; Node** c; unsigned count;
  void FUN_00829bc0(int);
  void FUN_008eba60();
  void FUN_004f0940(unsigned);
  void FUN_00624dd0(RetIt*,unsigned*);
  int* FUN_006f1530(RetIt*,const unsigned*);
  void destroy();
  __forceinline void insert(const unsigned& v){ RetIt r; FUN_004f0940(count + 1); FUN_00624dd0(&r, (unsigned*)&v); }
  __forceinline bool has(const unsigned* k){ RetIt t; return *FUN_006f1530(&t,k) != 0; }
  __forceinline HS(){ b=0;e=0;c=0;count=0; FUN_00829bc0(0x14); }
  __forceinline ~HS(){ destroy(); }
};
struct IProp { virtual char qi(unsigned,void*); V1 V1 virtual int s3(); virtual int s4(); V64 V16 V16 V1 V1 virtual unsigned* s103(); };
struct IExemplar { V4 V4 V1 virtual void* s9(unsigned); };
struct IQuery { virtual char qi(unsigned,IProp**); };
struct IOwner { V4 V1 V1 virtual IExemplar* s6(); char FUN_00438B50(); };
extern const unsigned DAT_00a85884, DAT_00a85888, DAT_00a8588c, DAT_00a85890, DAT_00a85894,
  DAT_00a85898, DAT_00a8589c, DAT_00a858a0, DAT_00a858a4, DAT_00a858a8, DAT_00a858ac,
  DAT_00a858b0, DAT_00a858b4, DAT_00a858b8, DAT_00a858bc;
#pragma code_seg(".text$00438B50")
unsigned __fastcall FUN_00438b50(IOwner* self)
{
    unsigned *vals;
    IProp* prop;
    void* e = self->s6()->s9(0xaa1dd396);
    int i;
    i = 0;
    unsigned r_2;
    if (e && ((IQuery*)e)->qi(0x60fd4d2b,&prop) && prop->s3() == 0x8006)
    {
        static HS s;
        s.FUN_008eba60();
        int n = prop->s4();
        int* iv = (int*)prop->s103();
        for (i = 0; i < n; i++)
            s.insert(iv[i]);
        Node* nd;
        for (nd = s.b[0x1000u % (unsigned)(s.e - s.b)]; nd && !(nd->key == 0x1000); nd = nd->next)
            ;
        if (nd)
        {
            return 0x14416208;
        }
        if (s.has(&DAT_00a85884))
        {
            return 0x14416202;
        }
        if (s.has(&DAT_00a85888))
        {
            return 0x14416206;
        }
        if (s.has(&DAT_00a8588c))
        {
            return 0x14416209;
        }
        if (s.has(&DAT_00a85890))
        {
            return 0x1441620a;
        }
        if (s.has(&DAT_00a85890))
        {
            return 0x1441620a;
        }
        if (s.has(&DAT_00a8589c))
        {
            return 0x14416207;
        }
        if (s.has(&DAT_00a85898))
        {
            return 0x14416207;
        }
        if (s.has(&DAT_00a858a0))
        {
            return 0x14416203;
        }
        if (s.has(&DAT_00a858a4))
        {
            return 0x14416201;
        }
        if (s.has(&DAT_00a858ac))
        {
            return 0x14416201;
        }
        if (s.has(&DAT_00a858a8))
        {
            return 0x14416201;
        }
        if (s.has(&DAT_00a858b0))
        {
            return 0x14416201;
        }
        if (s.has(&DAT_00a858b4))
        {
            return 0x14416201;
        }
        if (s.has(&DAT_00a858b8) || s.has(&DAT_00a858bc))
        {
            return 0x1441620c;
        }
        if (s.has(&DAT_00a85894))
        {
            return 0x14416204;
        }
        r_2 = 0x14416200;
    }
    else
    {
        r_2 = 0x14416200;
    }
    return r_2;
}
#pragma code_seg()


// submitted: wave14-d; model claude-opus-5-5
// improves: 00438B50
