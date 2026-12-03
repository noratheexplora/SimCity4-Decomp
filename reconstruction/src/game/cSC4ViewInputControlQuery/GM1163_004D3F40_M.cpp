// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4QueryDialogWinProc_VT {        // vtable 00a90b58, 5 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoWinProcMessage(int, int);   // +0xc
    virtual int DoWinMsg(int, int, int, int, int);   // +0x10
};
// ---- end generated types ----
//@@block 004D3F40
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define F(T,o) (*(T*)((char*)this+(o)))
struct Qi;
struct Ctl { V16 V16 V16 V4 V4 V4 V1 V1 V1 virtual int s63(); V16 V16 V16 V1 virtual char s113(unsigned int, Qi**); };
typedef void (*Fn)(void*, int, int, int);
struct Qi {
  V1 V1 virtual void Release(); virtual Ctl* s3(); virtual int s4();
  V16 V16 V4 V4 V4 V1 V1 V1 virtual void s52(Fn*);
  V4 V4 V1 V1 virtual int s63();
  V4 V4 V4 V1 V1 V1 virtual __int64* s79();
  V16 V4 V1 V1 V1 virtual int* s103();
};
struct Wnd { V16 V16 V4 V1 virtual char s37(int, unsigned int, Qi**); };
struct Hd { V1 V1 V1 virtual Wnd* s3(); };
struct Dlg { void FUN_004c5690(unsigned int); char Handle(Wnd* w, int* msg); };
char FUN_004c6e00(Wnd*, int, __int64);
char FUN_004d3a90(Wnd*, int, int, int);
#pragma code_seg(".text$004D3F40")
char Dlg::Handle(Wnd* w, int* msg)
{
  int zero = 0;
  Hd* hd = F(Hd*,8);
  if (hd && w == hd->s3() && msg[0] == 3) {
    switch ((unsigned int)msg[1]) {
    case 0x887113a3: {
      int id = msg[2];
      Qi* pw;
      if (w->s37(id, 0x21325207, &pw)) {
        int a = pw->s4();
        pw->Release();
        Qi* q = 0;
        __int64 v = 0;
        if (pw->s3()->s113(0x2aa6e8ad, &q)) {
          v = *q->s79();
          q->Release();
        }
        double s = a * 0.01;
        FUN_004c6e00(w, id, (__int64)(s * v));
        q = 0;
        if (pw->s3()->s113(0x6a8cc9d6, &q)) {
          Fn fn;
          q->s52(&fn);
          Fn f2 = fn;
          if (F(int,0xc)) {
            Ctl* c = pw->s3();
            f2(w, c->s63(), 0, F(int,0xc));
          }
          q->Release();
        }
        q = 0;
        if (pw->s3()->s113(0xab3f6db, &q)) {
          int* arr = q->s103();
          for (unsigned int i = 0; i < (unsigned int)q->s4(); ++i)
            FUN_004d3a90(w, arr[i], 1, F(int,0xc));
          q->Release();
        }
      }
      break;
    }
    case 0x287259f6:
      if ((unsigned int)msg[2] <= 1) {
        ((Dlg*)((char*)this - 8))->FUN_004c5690(msg[2]);
        return 1;
      }
      break;
    }
  }
  return 0;
}
#pragma code_seg()






