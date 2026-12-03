// flags: o1
// list<RefH> (cAutoRef-like element with Assign) assignment, 0x009435B4
#include <list>
struct RefH12 {
	void *p;
	RefH12 &Assign(void *x);   // 0x005447B0
	bool operator==(const RefH12 &o) const { return p == o.p; }
	bool operator<(const RefH12 &o) const { return p < o.p; }
	__forceinline RefH12 &operator=(const RefH12 &o) { if (&o != this) Assign(o.p); return *this; }
};
// @place 009435B4 ??4?$list@URefH12@@V?$allocator@URefH12@@@_STL@@@_STL@@QAEAAV01@ABV01@@Z

// @place 009435B4 ??4?$list@URefH12@@V?$allocator@URefH12@@@_STL@@@_STL@@QAEAAV01@ABV01@@Z
template class std::list<RefH12>;
