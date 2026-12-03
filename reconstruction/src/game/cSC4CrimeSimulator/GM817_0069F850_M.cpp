//@@block 0069F850
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Cfg { V4 V4 V1 V1 V1 virtual int* v2C(); };
struct Lot { V16 V4 V1 virtual void v54(int*,int*); V4 V4 V4 V1 virtual int v8C(); V4 V4 V4 virtual Cfg* vC0(); };
struct Zones { V4 V4 V4 virtual int v30(int,int); };
extern Zones* DAT_00b43d14;
#pragma code_seg(".text$0069F850")
char __stdcall GetLotBits(Lot* lot, unsigned* a, unsigned* b, unsigned* c, unsigned* d)
{
  *a = 0x80000000;
  *b = 0x80000000;
  *c = 0x80000000;
  *d = 0x80000000;
  int x, z;
  lot->v54(&x, &z);
  switch (DAT_00b43d14->v30(x, z)) {
  case 1: case 2: case 3:
    *a = 1;
    break;
  case 4: case 5: case 6:
    *a = 2;
    break;
  case 7: case 8: case 9:
    *a = 4;
    break;
  }
  switch (lot->v8C()) {
  case 0: case 1:
    *d = 1;
    break;
  case 2: case 3: case 5: case 6:
    *d = 2;
    break;
  case 4:
    *d = 4;
    break;
  }
  Cfg* cfg = lot->vC0();
  if (cfg != 0) {
    int* p = cfg->v2C();
    *b = 1 << (p[1] - 1);
    if (p[0] == 0) {
      *c = 0x100;
      return 1;
    }
    *c = 1 << (p[0] - 1);
    return 1;
  }
  *c = 0x100;
  return 1;
}
#pragma code_seg()


