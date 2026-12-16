// @place 00614F20 ?_M_fill_insert@?$vector@GU?$A1316_00614D00_00614D00_00614F20@G@@@_STL@@QAEXPAGIABG@Z
#include <vector>
namespace _STL { template <> struct _OKToMemCpy<unsigned short, unsigned short> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }
// the pooled allocator of GM1316_00614D00_MU.cpp; only its name matters here (_M_fill_insert
// does not allocate itself, it calls _M_insert_overflow at 0x00614D00)
template <class T> struct A1316_00614D00_00614D00_00614F20 : public std::allocator<T> {
    template <class U> struct rebind { typedef A1316_00614D00_00614D00_00614F20<U> other; };
    A1316_00614D00_00614D00_00614F20() {}
    template <class U> A1316_00614D00_00614D00_00614F20(const A1316_00614D00_00614D00_00614F20<U> &) {}
};
template void std::vector<unsigned short, A1316_00614D00_00614D00_00614F20<unsigned short> >::_M_fill_insert(unsigned short*, size_t, const unsigned short&);

// submitted: ploppable-llama; model sonnet-5.5
