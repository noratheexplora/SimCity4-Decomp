//@@block 00525FB0
#include <hash_set>
struct O_00525FB0 { virtual void a0(); virtual void AddRef(); virtual void Release(); };
struct AP_00525FB0 {
  O_00525FB0 *p;
  AP_00525FB0(const AP_00525FB0 &o) : p(o.p) { if (p) p->AddRef(); }
  ~AP_00525FB0() { if (p) p->Release(); }
  bool operator==(const AP_00525FB0 &o) const { return p == o.p; }
};
struct H_00525FB0 { unsigned operator()(const AP_00525FB0 &a) const { return (unsigned)a.p; } };
template <int N> struct A_00525FB0 { std::hash_set<AP_00525FB0, H_00525FB0> m; bool Add(const AP_00525FB0 &v) { return m.insert(v).second; } };
template struct A_00525FB0<0>;
// @place 00525FB0 ?insert_unique_noresize@?$hashtable@UAP_00525FB0@@U1@UH_00525FB0@@U?$_Identity@UAP_00525FB0@@@_STL@@U?$equal_to@UAP_00525FB0@@@4@V?$allocator@UAP_00525FB0@@@4@@_STL@@QAE?AU?$pair@U?$_Ht_iterator@UAP_00525FB0@@U?$_Nonconst_traits@UAP_00525FB0@@@_STL@@U1@UH_00525FB0@@U?$_Identity@UAP_00525FB0@@@3@U?$equal_to@UAP_00525FB0@@@3@V?$allocator@UAP_00525FB0@@@3@@_STL@@_N@2@ABUAP_00525FB0@@@Z



