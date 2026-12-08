//@@block 00818CA0
#include <iterator>
#include <new>
struct Str818 {
    char *s, *f, *e;
    void RangeInit(const char *first, const char *last, const std::forward_iterator_tag &tag);
    Str818(const Str818 &o) : s(0), f(0), e(0) { RangeInit(o.s, o.f, std::forward_iterator_tag()); }
};
struct E818 { Str818 a; Str818 b; };
#pragma code_seg(".text$00818CA0")
E818 *G243_Copy_818ca0(E818 *first, E818 *last, E818 *result, const bool *)
{
    E818 *cur = result;
    for (; first != last; ++first, ++cur)
        new (cur) E818(*first);
    return cur;
}
#pragma code_seg()


