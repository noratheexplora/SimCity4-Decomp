// flags: o1
#include <hash_set>
class cIGZWinX;
struct F126WinHash
{
	size_t operator()(cIGZWinX *const &w) const { return (size_t)w >> 2; }
};
template class std::hash_set<cIGZWinX *, F126WinHash>;
// @place 009DB9B1 ?_M_find@?$hashtable@PAVcIGZWinX@@PAV1@UF126WinHash@@U?$_Identity@PAVcIGZWinX@@@_STL@@U?$equal_to@PAVcIGZWinX@@@4@V?$allocator@PAVcIGZWinX@@@4@@_STL@@ABEPAU?$_Hashtable_node@PAVcIGZWinX@@@2@ABQAVcIGZWinX@@@Z
// @place 009DBC68 ?insert_unique_noresize@?$hashtable@PAVcIGZWinX@@PAV1@UF126WinHash@@U?$_Identity@PAVcIGZWinX@@@_STL@@U?$equal_to@PAVcIGZWinX@@@4@V?$allocator@PAVcIGZWinX@@@4@@_STL@@QAE?AU?$pair@U?$_Ht_iterator@PAVcIGZWinX@@U?$_Nonconst_traits@PAVcIGZWinX@@@_STL@@PAV1@UF126WinHash@@U?$_Identity@PAVcIGZWinX@@@3@U?$equal_to@PAVcIGZWinX@@@3@V?$allocator@PAVcIGZWinX@@@3@@_STL@@_N@2@ABQAVcIGZWinX@@@Z
// @place 009DBCDB ?erase@?$hashtable@PAVcIGZWinX@@PAV1@UF126WinHash@@U?$_Identity@PAVcIGZWinX@@@_STL@@U?$equal_to@PAVcIGZWinX@@@4@V?$allocator@PAVcIGZWinX@@@4@@_STL@@QAEIABQAVcIGZWinX@@@Z
// @place 009DC0C5 ?resize@?$hashtable@PAVcIGZWinX@@PAV1@UF126WinHash@@U?$_Identity@PAVcIGZWinX@@@_STL@@U?$equal_to@PAVcIGZWinX@@@4@V?$allocator@PAVcIGZWinX@@@4@@_STL@@QAEXI@Z
// @place 009DC4E6 ?insert_unique@?$hashtable@PAVcIGZWinX@@PAV1@UF126WinHash@@U?$_Identity@PAVcIGZWinX@@@_STL@@U?$equal_to@PAVcIGZWinX@@@4@V?$allocator@PAVcIGZWinX@@@4@@_STL@@QAE?AU?$pair@U?$_Ht_iterator@PAVcIGZWinX@@U?$_Nonconst_traits@PAVcIGZWinX@@@_STL@@PAV1@UF126WinHash@@U?$_Identity@PAVcIGZWinX@@@3@U?$equal_to@PAVcIGZWinX@@@3@V?$allocator@PAVcIGZWinX@@@3@@_STL@@_N@2@ABQAVcIGZWinX@@@Z
