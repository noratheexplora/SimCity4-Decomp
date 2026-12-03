//@@block 005339B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define F(T,o) (*(T*)((char*)this+(o)))
struct Cell { V4 V4 V1 virtual int v24(); };
struct Sim { V16 V16 V16 V1 virtual Cell* vC4(); V16 V16 V16 V1 virtual char v18C(int,int); };
struct Grid { V4 V1 virtual struct Map* v14(); };
struct Map { V4 V1 V1 V1 virtual unsigned char v1C(int,int); };
struct Rand { unsigned FUN_009139b9(); };
extern Sim* DAT_00b43cec;
extern Grid* DAT_00b43d98;
extern Grid* DAT_00b43d70;
extern Rand DAT_00b21d78;
struct cSC4GetawayVan {
  V4 V1 virtual int v14();
  V16 virtual void v58(unsigned*,int,int,float);
  V64 V64 V16 V16 V1 virtual void v2E0();
  char FUN_0050ce60();
  char PostInit();
};
#pragma code_seg(".text$005339B0")
char cSC4GetawayVan::PostInit()
{
  if (FUN_0050ce60()) {
    bool flag;
    Cell* cell = DAT_00b43cec->vC4();
    if (cell != 0 && cell->v24() == v14()) {
      flag = true;
    } else {
      Grid* ga = DAT_00b43d98;
      Grid* gb = DAT_00b43d70;
      if (ga != 0 && gb != 0) {
        Map* a = ga->v14();
        Map* b = gb->v14();
        int x = (int)(F(float,0x40) * 0.0625f);
        int z = (int)(F(float,0x48) * 0.0625f);
        if (a != 0 && b != 0 && DAT_00b43cec->v18C(x, z)) {
          unsigned char ca = a->v1C(x, z);
          unsigned char cb = b->v1C(x, z);
          if (ca > 0 && ca > cb)
            flag = false;
          else
            flag = true;
          goto done;
        }
      }
      flag = DAT_00b21d78.FUN_009139b9() < 0x7fffffff;
done:;
    }
    unsigned key[3];
    key[0] = 0x5ad0e817;
    key[1] = 0xbadb57f1;
    key[2] = flag ? 0x117c0000 : 0x117b0000;
    v2E0();
    v58(key, 1, 1, 5.0f);
    return 1;
  }
  return 0;
}
#pragma code_seg()


