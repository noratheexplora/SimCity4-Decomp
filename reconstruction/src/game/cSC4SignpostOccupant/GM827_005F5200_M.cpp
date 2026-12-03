//@@block 005F5200
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct DC5f {
  void FUN_007d3400(void*); void FUN_007d4420(int); void FUN_007d4530(void*); void FUN_007d2a30();
  int FUN_007d41e0(int, int, int); void FUN_007d3ef0(int, int); void FUN_007d2990(int, int, int, void*);
  void FUN_007d3140(void*); void FUN_007d4480(int); void FUN_007d4070(int, int); void FUN_007d3290();
};
struct Base5f { V4 V1 virtual char IsVisible(); };
struct Obj5f { V4 V1 V1 V1 virtual int** GetTex(); };
extern char DAT_00b0a960;
#pragma code_seg(".text$005F5200")
int __fastcall FUN_005f5200(char* p, int edx_, DC5f* dc, int a2)
{
  if (((Base5f*)(p - 0x580))->IsVisible()) {
    dc->FUN_007d3400(p - 0x4d8);
    dc->FUN_007d4420(0);
    dc->FUN_007d4530(p - 0xc);
    dc->FUN_007d2a30();
    dc->FUN_007d41e0(2, 2, 0);
    dc->FUN_007d3ef0(0, 0);
    dc->FUN_007d2990(6, 1, 4, p - 0xc4);
    dc->FUN_007d3ef0(1, 0);
    dc->FUN_007d3140(&DAT_00b0a960);
    int n = *(Obj5f***)(p - 0x14) - *(Obj5f***)(p - 0x18);
    dc->FUN_007d4480(1);
    for (int i = 0; i < n; i++) {
      dc->FUN_007d4070(**(*(Obj5f***)(p - 0x18))[i]->GetTex(), 0);
      dc->FUN_007d2990(6, 2, 4, *(char**)(p - 0xd0) + i * 0x50);
    }
    dc->FUN_007d3290();
    if (*(p - 0x4e0) && *(p - 0x4df)) {
      dc->FUN_007d3ef0(0, 0);
      dc->FUN_007d2990(6, 1, 4, p - 0x84);
      dc->FUN_007d3ef0(1, 0);
    }
    for (int j = 0; j < 10; j++) {
      dc->FUN_007d4070(***(int***)(p - 0x40 + j * 4), 0);
      dc->FUN_007d2990(6, 2, 4, p - 0x3f0 + j * 0x50);
    }
    dc->FUN_007d4480(0);
  }
  return 1;
}
#pragma code_seg()
