// flags: o1
// std::list of a 0x66-byte record (three strings, ten dwords, two flags); names inferred.
#include <list>

typedef unsigned int u32;
struct StrF62
{
	unsigned char data[0x14];
	StrF62();   // 0x00578390
	StrF62(const StrF62 &src, u32 pos = 0, u32 count = (u32)-1);   // 0x00408BE0
	StrF62 &operator=(const StrF62 &src);   // 0x00424380
	~StrF62();   // 0x00414250
};
struct RecF62
{
	StrF62 a, b, c;
	u32 d0, d1, d2, d3, d4, d5, d6, d7, d8, d9;
	unsigned char e0, e1;
};
bool operator==(const RecF62 &a, const RecF62 &b);
bool operator<(const RecF62 &a, const RecF62 &b);
template class std::list<RecF62>;
// @place 009550C3 ??0RecF62@@QAE@ABU0@@Z
// @place 009560DD ?_M_create_node@?$list@URecF62@@V?$allocator@URecF62@@@_STL@@@_STL@@IAEPAU?$_List_node@URecF62@@@2@ABURecF62@@@Z
// @place 009561F5 ?insert@?$list@URecF62@@V?$allocator@URecF62@@@_STL@@@_STL@@QAE?AU?$_List_iterator@URecF62@@U?$_Nonconst_traits@URecF62@@@_STL@@@2@U32@ABURecF62@@@Z
// @place 0095409E ?erase@?$list@URecF62@@V?$allocator@URecF62@@@_STL@@@_STL@@QAE?AU?$_List_iterator@URecF62@@U?$_Nonconst_traits@URecF62@@@_STL@@@2@U32@@Z
// @place 009540C8 ?clear@?$_List_base@URecF62@@V?$allocator@URecF62@@@_STL@@@_STL@@QAEXXZ
// @place 0095517A ??1?$_List_base@URecF62@@V?$allocator@URecF62@@@_STL@@@_STL@@QAE@XZ
