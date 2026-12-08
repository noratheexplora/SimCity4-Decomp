//s
//@@block 00684C90
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int u32;
void* New_684(u32);
void* Alloc_684(u32);
struct AP_684 { char* d; AP_684(char* x) : d(x) {} };
struct SB_684 { char* b; char* e; AP_684 c;
  __forceinline SB_684() : b(0), e(0), c(0) { char* p = (char*)Alloc_684(8); b = p; e = p; c.d = p + 8; *p = 0; } };
struct RZStr_684 { u32 vt; SB_684 s; u32 m10;
  static __forceinline void* operator new(unsigned int n) { return New_684(n); }
  __forceinline RZStr_684() { vt = 0xa80810; m10 = 0; }
  void Strcat(const char*);
};
struct IStr_684 { V4 V1 virtual char* Get(int, int, int); V16 V4 V1 V1 virtual void Del(int); };
struct IProp_684 { V1 V1 V1 virtual u32 Id(); V1 virtual u32 Type(); };
struct Info_684 { int a, b, c, row; };
struct LB_684 { V16 V16 V16 V1 V1 virtual bool GetSel(Info_684*); V16 V16 V16 V4 V4 V4 V1 virtual void SetCell(int, int, char*); };
void GetPropertyNameStr_684(u32 id, RZStr_684* s);
void GetPropertyValueStr_684(u32 id, u32 type, RZStr_684* s);
struct View_684 { static void __stdcall Add(LB_684* lb, IProp_684* p, bool a, bool b); };
#pragma code_seg(".text$00684C90")
void __stdcall View_684::Add(LB_684* lb, IProp_684* prop, bool a, bool b)
{
    u32 id = prop->Id();
    u32 type = prop->Type();
    RZStr_684* s[2];
    for (int i = 0; i < 2; i++)
    {
        s[i] = new RZStr_684;
    }
    GetPropertyNameStr_684(id, s[0]);
    int row = 0;
    if (a && b)
    {
        s[0]->Strcat("(L)");
    }
    GetPropertyValueStr_684(id, type, s[1]);
    Info_684 info;
    if (lb->GetSel(&info))
    {
        row = info.row + 1;
    }
    lb->SetCell(0, row, ((IStr_684*)s[0])->Get(-1, 1, 0));
    lb->SetCell(1, row, ((IStr_684*)s[1])->Get(-1, 1, 0));
    for (int k = 0; k < 2; k++)
    {
        if (s[k])
        {
            ((IStr_684*)s[k])->Del(1);
        }
    }
}
#pragma code_seg()
// submitted: exp-e; model claude-opus-5-5
// improves: 00684C90
