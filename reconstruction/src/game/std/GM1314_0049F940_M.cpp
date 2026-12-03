//@@block 0049F940
#include <vector>
struct G1314S4_0049F940 { char d[4]; };
template <class T> struct G1314A_0049F940 : std::allocator<T> {
    G1314A_0049F940() {}
    template <class U> G1314A_0049F940(const G1314A_0049F940<U> &) {}
    template <class U> struct rebind { typedef G1314A_0049F940<U> other; };
    T *allocate(size_t n, const void *h = 0);
    void deallocate(T *p, size_t n);
};
template class std::vector<G1314S4_0049F940, G1314A_0049F940<G1314S4_0049F940> >;
// @place 0049F940 ?_M_insert_overflow@?$vector@UG1314S4_0049F940@@U?$G1314A_0049F940@UG1314S4_0049F940@@@@@_STL@@IAEXPAUG1314S4_0049F940@@ABU3@ABU__true_type@2@I_N@Z

