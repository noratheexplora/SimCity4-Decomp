"""Generate a template-sweep source: STLport container families in K variants.

    python tsgen.py <out.cpp> <K> [family-filter-regex]

Each family is instantiated K times with distinct but code-identical
comparator (L<k>), hash (H<k>) or allocator (A<T,k>) types, so that one
template member can be placed at up to K addresses (the framework has a copy
per translation unit). tools/tsassign.py then assigns the copies."""
import re
import sys

PRELUDE = r'''// flags: o1
// Template sweep (tools/tsgen.py): STLport containers in code-identical
// variants (comparator L<k>, string comparator LS<k>, hash H<k>, allocator
// A<T,k>), so one member can be placed at each of the original's copies.
#include <string>
#include <map>
#include <set>
#include <vector>
#include <list>
#include <deque>
#include <hash_map>
#include <hash_set>
#include <utility>

typedef unsigned int u32;
template <int K> struct L { bool operator()(u32 a, u32 b) const { return a < b; } };
template <int K> struct LI { bool operator()(int a, int b) const { return a < b; } };
template <int K> struct LS { bool operator()(const std::string &a, const std::string &b) const { return a < b; } };
template <int K> struct H { size_t operator()(u32 a) const { return a; } };
template <class T, int K> struct A : public std::allocator<T>
{
	template <class U> struct rebind { typedef A<U, K> other; };
	A() {}
	A(const A &) {}
	template <class U> A(const A<U, K> &) {}
};
'''

FAMILIES = [
    'std::set<u32, L<%d> >',
    'std::multiset<u32, L<%d> >',
    'std::set<int, LI<%d> >',
    'std::map<u32, u32, L<%d> >',
    'std::map<u32, void *, L<%d> >',
    'std::map<u32, int, L<%d> >',
    'std::map<u32, float, L<%d> >',
    'std::map<u32, bool, L<%d> >',
    'std::map<u32, std::string, L<%d> >',
    'std::map<u32, std::pair<u32, u32>, L<%d> >',
    'std::map<int, int, LI<%d> >',
    'std::map<int, void *, LI<%d> >',
    'std::multimap<u32, u32, L<%d> >',
    'std::multimap<u32, void *, L<%d> >',
    'std::set<std::string, LS<%d> >',
    'std::map<std::string, u32, LS<%d> >',
    'std::map<std::string, void *, LS<%d> >',
    'std::map<std::string, std::string, LS<%d> >',
    'std::vector<u32, A<u32, %d> >',
    'std::vector<void *, A<void *, %d> >',
    'std::vector<std::string, A<std::string, %d> >',
    'std::vector<std::pair<u32, u32>, A<std::pair<u32, u32>, %d> >',
    'std::vector<float, A<float, %d> >',
    'std::list<u32, A<u32, %d> >',
    'std::list<void *, A<void *, %d> >',
    'std::list<std::string, A<std::string, %d> >',
    'std::list<std::pair<u32, u32>, A<std::pair<u32, u32>, %d> >',
    'std::deque<void *, A<void *, %d> >',
    'std::deque<u32, A<u32, %d> >',
    'std::hash_map<u32, u32, H<%d> >',
    'std::hash_map<u32, void *, H<%d> >',
    'std::hash_multimap<u32, void *, H<%d> >',
    'std::hash_set<u32, H<%d> >',
]


# set 2: plain structs of N dwords (user types: not trivially copyable for
# STLport) and cRZString containers
PRELUDE2 = r'''#include "cRZString.h"
template <int N> struct S { u32 d[N]; };
template <int N> inline bool operator==(const S<N> &a, const S<N> &b) { return a.d[0] == b.d[0]; }
template <int N> inline bool operator<(const S<N> &a, const S<N> &b) { return a.d[0] < b.d[0]; }
template <int K> struct LR { bool operator()(const cRZString &a, const cRZString &b) const { return a < b; } };
'''
FAMILIES2 = []
for n in (2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 14, 16, 20, 24):
    FAMILIES2 += ['std::vector<S<%d>, A<S<%d>, %%d> >' % (n, n),
                  'std::list<S<%d>, A<S<%d>, %%d> >' % (n, n),
                  'std::map<u32, S<%d>, L<%%d> >' % n]
FAMILIES2 += [
    'std::vector<cRZString, A<cRZString, %d> >',
    'std::list<cRZString, A<cRZString, %d> >',
    'std::map<u32, cRZString, L<%d> >',
    'std::map<cRZString, u32, LR<%d> >',
    'std::map<cRZString, void *, LR<%d> >',
    'std::map<cRZString, cRZString, LR<%d> >',
    'std::set<cRZString, LR<%d> >',
    'std::vector<std::pair<u32, std::string>, A<std::pair<u32, std::string>, %d> >',
    'std::map<std::pair<u32, u32>, u32, std::less<std::pair<u32, u32> > >',
]


def main():
    out, k = sys.argv[1], int(sys.argv[2])
    filt = re.compile(sys.argv[3]) if len(sys.argv) > 3 and sys.argv[3] != 'set2' else None
    lines = [PRELUDE]
    fams = FAMILIES
    if 'set2' in sys.argv[3:]:
        lines.append(PRELUDE2)
        fams = FAMILIES2
        if len(sys.argv) > 4:
            filt = re.compile(sys.argv[4])
    for fam in fams:
        if filt and not filt.search(fam):
            continue
        if '%d' not in fam:
            lines.append('template class %s;\n' % fam)
            continue
        for i in range(1, k + 1):
            lines.append('template class %s;\n' % (fam % i))
    open(out, 'w', newline='\n').write(''.join(lines))


if __name__ == '__main__':
    main()
