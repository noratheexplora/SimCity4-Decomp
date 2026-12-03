// flags: o1
// list<RefH> assignment, second instance (0x00943730); same code as 0x009435B4 (src/o1/D12_list2.cpp), other element type
#include <list>
struct RefH12b {
	void *p;
	RefH12b &Assign(void *x);
	bool operator==(const RefH12b &o) const { return p == o.p; }
	bool operator<(const RefH12b &o) const { return p < o.p; }
	__forceinline RefH12b &operator=(const RefH12b &o) { if (&o != this) Assign(o.p); return *this; }
};
// @place 00943730 ??4?$list@URefH12b@@V?$allocator@URefH12b@@@_STL@@@_STL@@QAEAAV01@ABV01@@Z
template class std::list<RefH12b>;
