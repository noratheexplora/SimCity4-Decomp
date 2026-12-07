//@@block 0044EDA0
#include <string>
#include <vector>
struct __declspec(novtable) ZIS_0044EDA0 {
    virtual void QueryInterface(); virtual void AddRef(); virtual void Release();
    virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12();
    virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22();
    virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
};
class ZRS_0044EDA0 : public ZIS_0044EDA0, public std::string {
public:
    ZRS_0044EDA0(const ZRS_0044EDA0 &src, unsigned pos = 0, unsigned n = (unsigned)-1) : std::string(src, pos, n), refCount(0) {}
    virtual ~ZRS_0044EDA0() {}
    unsigned refCount;
};
#pragma code_seg(".text$0044EDA0")
// @place 0044EDA0 ?_M_insert_overflow@?$vector@VZRS_0044EDA0@@V?$allocator@VZRS_0044EDA0@@@_STL@@@_STL@@IAEXPAVZRS_0044EDA0@@ABV3@ABU__false_type@2@I_N@Z
template void std::vector<ZRS_0044EDA0>::_M_insert_overflow(ZRS_0044EDA0 *, const ZRS_0044EDA0 &, const std::__false_type &, size_t, bool);
#pragma code_seg()
// submitted: wave28-b; model Claude Opus 5.5
