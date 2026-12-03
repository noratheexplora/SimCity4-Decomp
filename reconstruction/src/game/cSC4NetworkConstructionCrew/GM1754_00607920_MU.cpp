//@@block 00607920
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Disp990_00607920 { V4 V1 V1 virtual void f6(void*, unsigned); };
extern Disp990_00607920* g_disp990_00607920;
Disp990_00607920* SL_ATM990_00607920();
struct NM990_00607920 { V16 V1 virtual void f17(void*); };
NM990_00607920* SL_NetworkManager990_00607920();
struct E12_00607920 { int a, b, c; };
struct E8_00607920 { int a, b; };
struct Crew990_00607920 { int d[32]; void Assign(const Crew990_00607920&); };
void MarkOccupantsUsable990_00607920(void* list, int);
void DestroyCrews990_00607920(Crew990_00607920*, Crew990_00607920*, char*);
void delete990_00607920(void*);
struct LN2_00607920 { LN2_00607920* next; LN2_00607920* prev; };
struct Rel990_00607920 { V1 V1 virtual void Release(); };
template<class T> __forceinline T* Copy990_00607920(T* f, T* l, T* r) {
  for (int n = l - f; n > 0; --n) { *r = *f; ++r; ++f; }
  return r;
}
__forceinline Crew990_00607920* CopyCrew990_00607920(Crew990_00607920* f, Crew990_00607920* l, Crew990_00607920* r) {
  for (int n = l - f; n > 0; --n) { r->Assign(*f); ++f; ++r; }
  return r;
}
struct NCC990_00607920 {
  char pad0[0x14]; bool m14; bool m15; char pad16[2]; Rel990_00607920* m18;
  char pad1c[0x2c - 0x1c]; LN2_00607920* list2c;
  std::vector<E12_00607920> v12;
  std::vector<E8_00607920> v8;
  Crew990_00607920* vcb; Crew990_00607920* vcf; Crew990_00607920* vce;
  bool Shutdown();
  void StopConstruction_00607920(Crew990_00607920*, int);
};
#pragma code_seg(".text$00607920")
bool NCC990_00607920::Shutdown()
{
    if (m14)
    {
        m14 = 0;
        Disp990_00607920* d = g_disp990_00607920;
        if (d)
        {
            d->f6(this, 0x99ef1143);
            d->f6(this, 0x26d31ec2);
        }
        if (m15)
        {
            Disp990_00607920* a = SL_ATM990_00607920();
            if (a)
            {
                m15 = 0;
                a->f6(this, 0xc0);
            }
        }
        for (unsigned i = 0; i < (unsigned)(vcf - vcb); i++)
        {
            StopConstruction_00607920(&vcb[i], 1);
        }
        MarkOccupantsUsable990_00607920(&list2c, 1);
        {
            LN2_00607920* c = list2c->next;
            while (c != list2c)
            {
                LN2_00607920* t = c;
                c = c->next;
                delete990_00607920(t);
            }
        }
        list2c->next = list2c;
        list2c->prev = list2c;
        v12.clear();
        v8.clear();
        {
            Crew990_00607920* ni = CopyCrew990_00607920(vcf, vcf, vcb);
            {
                char dummy;
                DestroyCrews990_00607920(ni, vcf, &dummy);
            }
            vcf = ni;
        }
        Rel990_00607920 *& pm_m18 = m18;
        if (pm_m18)
        {
            {
                pm_m18->Release();
                m18 = 0;
            }
        }
        SL_NetworkManager990_00607920()->f17(this);
    }
    return true;
}
#pragma code_seg()
