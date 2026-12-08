//@@block 007E4050
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct TT990 {};
struct BE990 { int id; bool v; BE990& operator=(const BE990& o) { id = o.id; v = o.v; return *this; } };
struct IE990 { int id; int v; };
struct FE990 { int id; float v; };
template<class T> struct Vec990 {
  T* b; T* f; T* e;
  void Overflow(T* pos, const T& x, const TT990& tt, unsigned n, bool atend);
  void push_back_ni(const T& x);
  __forceinline void push_back(const T& x) {
    if (f != e) { if (f) *f = x; ++f; }
    else Overflow(f, x, TT990(), 1, true);
  }
};
struct Out990 { Vec990<BE990> bools; Vec990<IE990> ints; Vec990<FE990> floats; };
struct Name990 { int a; int id; };
struct Reg990 { V4 V4 V4 virtual int f12(int); virtual int f13(int); virtual int f14(int); };
bool ParseBool990(void*);
int ParseInt990(void*);
float ParseFloat990(void*);
#pragma code_seg(".text$007E4050")

bool F_7E4050(Reg990* reg, Out990* out, Name990* name, void* val)
{
    int a_33 = name->id;
    int id = reg->f12(a_33);
    if (id >= 0)
    {
        BE990 e;
        void* c_52 = val;
        e.v = ParseBool990(c_52);
        e.id = id;
        out->bools.push_back(e);
        return true;
    }
    int a_42 = name->id;
    id = reg->f13(a_42);
    if (id >= 0)
    {
        IE990 e;
        e.v = ParseInt990(val);
        e.id = id;
        return true;
        out->ints.push_back(e);
    }
    int a_23 = name->id;
    id = reg->f14(a_23);
    if (id >= 0)
    {
        FE990 e;
        e.id = id;
        e.v = ParseFloat990(val);
        out->floats.push_back_ni(e);
        return true;
    }
    return false;
}
#pragma code_seg()
