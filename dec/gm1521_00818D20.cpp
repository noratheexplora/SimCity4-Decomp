//@@block 00818D20
#include <memory>
struct Str818 {
    char *b, *e, *c;
    Str818(const Str818 &o) : b(0), e(0), c(0) { FUN_00408420(o.b, o.e, std::forward_iterator_tag()); }
    void FUN_00408420(const char *f, const char *l, const std::forward_iterator_tag &t);
};
typedef std::pair<Str818, Str818> P818;
template P818* std::__uninitialized_fill_n(P818*, unsigned int, const P818&, const std::__false_type&);
// @place 00818D20 ??$__uninitialized_fill_n@PAU?$pair@UStr818@@U1@@_STL@@IU12@@_STL@@YAPAU?$pair@UStr818@@U1@@0@PAU10@IABU10@ABU__false_type@0@@Z



