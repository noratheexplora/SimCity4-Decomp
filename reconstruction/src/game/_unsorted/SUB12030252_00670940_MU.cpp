#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int u32_00670940;
struct StdStr_00670940;
extern void* const vt_a80810_00670940[];
extern "C" void FUN_0090cf63_00670940(void*);
struct Alloc { };
struct In { char* ptr; char* e; char* c; In* ctor(const StdStr_00670940* s, u32_00670940 a, int n, const Alloc* al); };
struct LS_00670940 {
    const void* vt; In in; int z;
    __forceinline LS_00670940(const StdStr_00670940* src, const Alloc* al) { in.ctor(src, 0, (u32_00670940)-1, al); vt = vt_a80810_00670940; z = 0; }
    __forceinline ~LS_00670940() { vt = vt_a80810_00670940; if (in.ptr) FUN_0090cf63_00670940(in.ptr); }
    void ltrim(); u32_00670940 len(); const char* c_str(); void upper();
};
struct RZSrc_00670940 { void* vt; };
struct RZSrcStr_00670940 : RZSrc_00670940 { char* b; char* e; char* c; int rc; };
struct Str_00670940 { void* vt; char* p; int a, b, c; Str_00670940(const LS_00670940& s, u32_00670940 a, int n); Str_00670940(const Str_00670940& o); };
struct Obj_00670940 {
  V4 V4 V1 V1 V1 virtual void s11(int v);
  V1 V1 virtual void s14(u32_00670940 v); V1 V1 virtual void s17(int v); V1 V1 virtual void s20(u32_00670940 v);
  V1 V1 virtual void s23(int v); V1 V1 virtual void s26(u32_00670940 v); V1 V1 virtual void s29(int v);
  V4 V1 virtual void s35(__int64 v); V1 V1 virtual void s38(float v);
  V16 V1 virtual void s56(LS_00670940* s);
  V16 V16 V1 V1 V1 virtual void s92(void* p, int n); V1
  virtual void s94(void* p, int n); V1 virtual void s96(void* p, int n); V1 virtual void s98(void* p, int n); V1
  virtual void s100(void* p, int n); V1 virtual void s102(void* p, int n); V1 virtual void s104(void* p, int n);
  V1 V1 V1 virtual void s108(void* p, int n); V1 virtual void s110(void* p, int n);
};
extern char g_vt659_00670940[];
u32_00670940 Conv659_00670940(const char* s); int Atoi659_00670940(const char* s); double Atof659_00670940(const char* s);
void* New659_00670940(u32_00670940 n); void Del659_00670940(void* p); void Free659_00670940(char* p);
void c8_00670940(Str_00670940 s, void* p, int n); void c16_00670940(Str_00670940 s, void* p, int n); void c32_00670940(Str_00670940 s, void* p, int n);
void i8_00670940(Str_00670940 s, void* p, int n); void i16_00670940(Str_00670940 s, void* p, int n); void i32__00670940(Str_00670940 s, void* p, int n);
void c64_00670940(Str_00670940 s, void* p, int n); void cf_00670940(Str_00670940 s, void* p, int n); void cb_00670940(Str_00670940 s, void* p, int n);
#pragma code_seg(".text$00670940")
bool getDefaultValue_00670940(Obj_00670940* obj, int type, int count, RZSrcStr_00670940* def)
{
    LS_00670940 s(def ? (const StdStr_00670940*)&def->b : 0, (const Alloc*)&def);
    bool one = count == 1;
    if (count <= 0)
        count = -count;
    if (type == 0x800e)
    {
        obj->s56(&s);
        return true;
    }
    s.ltrim();
    if (!s.len())
        return false;
    void* p;
    switch (type)
    {
    case 2:
        if (one)
        {
            obj->s14(Conv659_00670940(s.c_str()));
            return true;
        }
        p = New659_00670940(count);
        c8_00670940(Str_00670940(s, 0, -1), p, count);
        obj->s94(p, count);
        break;
    case 4:
        if (one)
        {
            obj->s20(Conv659_00670940(s.c_str()));
            return true;
        }
        p = New659_00670940(count + count);
        c16_00670940(Str_00670940(s, 0, -1), p, count);
        obj->s98(p, count);
        break;
    case 6:
        if (one)
        {
            obj->s26(Conv659_00670940(s.c_str()));
            return true;
        }
        p = New659_00670940(count * 4);
        c32_00670940(Str_00670940(s, 0, -1), p, count);
        obj->s102(p, count);
        break;
    case 3:
        if (one)
        {
            obj->s17(Atoi659_00670940(s.c_str()));
            return true;
        }
        p = New659_00670940(count);
        i8_00670940(Str_00670940(s, 0, -1), p, count);
        obj->s96(p, count);
        break;
    case 5:
        if (one)
        {
            obj->s23(Atoi659_00670940(s.c_str()));
            return true;
        }
        p = New659_00670940(count + count);
        i16_00670940(Str_00670940(s, 0, -1), p, count);
        obj->s100(p, count);
        break;
    case 7:
        if (one)
        {
            obj->s29(Atoi659_00670940(s.c_str()));
            return true;
        }
        p = New659_00670940(count * 4);
        i32__00670940(Str_00670940(s, 0, -1), p, count);
        obj->s104(p, count);
        break;
    case 9:
        if (one)
        {
            obj->s35((__int64)Atoi659_00670940(s.c_str()));
            return true;
        }
        p = New659_00670940(count * 8);
        c64_00670940(Str_00670940(s, 0, -1), p, count);
        obj->s108(p, count);
        break;
    case 10:
        if (one)
        {
            obj->s38((float)Atof659_00670940(s.c_str()));
            return true;
        }
        p = New659_00670940(count * 4);
        cf_00670940(Str_00670940(s, 0, -1), p, count);
        obj->s110(p, count);
        break;
    case 1:
        s.upper();
        if (one)
        {
            if (*s.c_str() == 'T' || Conv659_00670940(s.c_str()) != 0)
                obj->s11(1);
            else
                obj->s11(0);
            return true;
        }
        p = New659_00670940(count);
        cb_00670940(Str_00670940(s, 0, -1), p, count);
        obj->s92(p, count);
        break;
    default:
        return false;
    }
    Del659_00670940(p);
    return true;
}
#pragma code_seg()
// submitted: wave13-c; model claude-opus-5-5
