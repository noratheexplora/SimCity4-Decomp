template <class T> struct Al_006164E0 { void deallocate(T* p, unsigned n); };
template <class T> struct Px_006164E0 : Al_006164E0<T> { T* _M_data; };
template <class T> struct Vec_006164E0 {
    T* _M_start; T* _M_finish; Px_006164E0<T> _M_end_of_storage;
    ~Vec_006164E0() { if (_M_start) _M_end_of_storage.deallocate(_M_start, _M_end_of_storage._M_data - _M_start); }
};
struct E24_006164E0 { int a[6]; };
struct X615_006164E0 { int x0; Vec_006164E0<int> v; void Clear(); ~X615_006164E0() { Clear(); } };
struct O6164_006164E0 { char pad[0x20]; Vec_006164E0<E24_006164E0> a; Vec_006164E0<short> b; X615_006164E0 c; ~O6164_006164E0(); };
#pragma code_seg(".text$006164E0")
O6164_006164E0::~O6164_006164E0() {}
#pragma code_seg()
// submitted: noratheexplora
