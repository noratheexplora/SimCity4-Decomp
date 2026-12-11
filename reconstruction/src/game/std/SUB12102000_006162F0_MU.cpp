template <class T> struct Al_006162F0 { void deallocate(T* p, unsigned n); };
template <class T> struct Px_006162F0 : Al_006162F0<T> { T* _M_data; };
template <class T> struct Vec_006162F0 {
    T* _M_start; T* _M_finish; Px_006162F0<T> _M_end_of_storage;
    ~Vec_006162F0() { if (_M_start) _M_end_of_storage.deallocate(_M_start, _M_end_of_storage._M_data - _M_start); }
};
struct E20_006162F0 { int a[5]; };
struct X615_006162F0 { int x0; Vec_006162F0<int> v; void Clear(); ~X615_006162F0() { Clear(); } };
struct O616_006162F0 { char pad[0x20]; Vec_006162F0<E20_006162F0> a; Vec_006162F0<short> b; X615_006162F0 c; ~O616_006162F0(); };
#pragma code_seg(".text$006162F0")
O616_006162F0::~O616_006162F0() {}
#pragma code_seg()
// submitted: noratheexplora
