// flags: o1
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
template class std::vector<u32, A<u32, 1> >;
template class std::vector<u32, A<u32, 2> >;
template class std::vector<u32, A<u32, 3> >;
template class std::vector<u32, A<u32, 4> >;
template class std::vector<u32, A<u32, 5> >;
template class std::vector<u32, A<u32, 6> >;
template class std::vector<u32, A<u32, 7> >;
template class std::vector<u32, A<u32, 8> >;
template class std::vector<u32, A<u32, 9> >;
template class std::vector<u32, A<u32, 10> >;
template class std::vector<u32, A<u32, 11> >;
template class std::vector<u32, A<u32, 12> >;
template class std::vector<void *, A<void *, 1> >;
template class std::vector<void *, A<void *, 2> >;
template class std::vector<void *, A<void *, 3> >;
template class std::vector<void *, A<void *, 4> >;
template class std::vector<void *, A<void *, 5> >;
template class std::vector<void *, A<void *, 6> >;
template class std::vector<void *, A<void *, 7> >;
template class std::vector<void *, A<void *, 8> >;
template class std::vector<void *, A<void *, 9> >;
template class std::vector<void *, A<void *, 10> >;
template class std::vector<void *, A<void *, 11> >;
template class std::vector<void *, A<void *, 12> >;
template class std::vector<std::string, A<std::string, 1> >;
template class std::vector<std::string, A<std::string, 2> >;
template class std::vector<std::string, A<std::string, 3> >;
template class std::vector<std::string, A<std::string, 4> >;
template class std::vector<std::string, A<std::string, 5> >;
template class std::vector<std::string, A<std::string, 6> >;
template class std::vector<std::string, A<std::string, 7> >;
template class std::vector<std::string, A<std::string, 8> >;
template class std::vector<std::string, A<std::string, 9> >;
template class std::vector<std::string, A<std::string, 10> >;
template class std::vector<std::string, A<std::string, 11> >;
template class std::vector<std::string, A<std::string, 12> >;
template class std::vector<std::pair<u32, u32>, A<std::pair<u32, u32>, 1> >;
template class std::vector<std::pair<u32, u32>, A<std::pair<u32, u32>, 2> >;
template class std::vector<std::pair<u32, u32>, A<std::pair<u32, u32>, 3> >;
template class std::vector<std::pair<u32, u32>, A<std::pair<u32, u32>, 4> >;
template class std::vector<std::pair<u32, u32>, A<std::pair<u32, u32>, 5> >;
template class std::vector<std::pair<u32, u32>, A<std::pair<u32, u32>, 6> >;
template class std::vector<std::pair<u32, u32>, A<std::pair<u32, u32>, 7> >;
template class std::vector<std::pair<u32, u32>, A<std::pair<u32, u32>, 8> >;
template class std::vector<std::pair<u32, u32>, A<std::pair<u32, u32>, 9> >;
template class std::vector<std::pair<u32, u32>, A<std::pair<u32, u32>, 10> >;
template class std::vector<std::pair<u32, u32>, A<std::pair<u32, u32>, 11> >;
template class std::vector<std::pair<u32, u32>, A<std::pair<u32, u32>, 12> >;
template class std::vector<float, A<float, 1> >;
template class std::vector<float, A<float, 2> >;
template class std::vector<float, A<float, 3> >;
template class std::vector<float, A<float, 4> >;
template class std::vector<float, A<float, 5> >;
template class std::vector<float, A<float, 6> >;
template class std::vector<float, A<float, 7> >;
template class std::vector<float, A<float, 8> >;
template class std::vector<float, A<float, 9> >;
template class std::vector<float, A<float, 10> >;
template class std::vector<float, A<float, 11> >;
template class std::vector<float, A<float, 12> >;
template class std::list<u32, A<u32, 1> >;
template class std::list<u32, A<u32, 2> >;
template class std::list<u32, A<u32, 3> >;
template class std::list<u32, A<u32, 4> >;
template class std::list<u32, A<u32, 5> >;
template class std::list<u32, A<u32, 6> >;
template class std::list<u32, A<u32, 7> >;
template class std::list<u32, A<u32, 8> >;
template class std::list<u32, A<u32, 9> >;
template class std::list<u32, A<u32, 10> >;
template class std::list<u32, A<u32, 11> >;
template class std::list<u32, A<u32, 12> >;
template class std::list<void *, A<void *, 1> >;
template class std::list<void *, A<void *, 2> >;
template class std::list<void *, A<void *, 3> >;
template class std::list<void *, A<void *, 4> >;
template class std::list<void *, A<void *, 5> >;
template class std::list<void *, A<void *, 6> >;
template class std::list<void *, A<void *, 7> >;
template class std::list<void *, A<void *, 8> >;
template class std::list<void *, A<void *, 9> >;
template class std::list<void *, A<void *, 10> >;
template class std::list<void *, A<void *, 11> >;
template class std::list<void *, A<void *, 12> >;
template class std::list<std::string, A<std::string, 1> >;
template class std::list<std::string, A<std::string, 2> >;
template class std::list<std::string, A<std::string, 3> >;
template class std::list<std::string, A<std::string, 4> >;
template class std::list<std::string, A<std::string, 5> >;
template class std::list<std::string, A<std::string, 6> >;
template class std::list<std::string, A<std::string, 7> >;
template class std::list<std::string, A<std::string, 8> >;
template class std::list<std::string, A<std::string, 9> >;
template class std::list<std::string, A<std::string, 10> >;
template class std::list<std::string, A<std::string, 11> >;
template class std::list<std::string, A<std::string, 12> >;
template class std::list<std::pair<u32, u32>, A<std::pair<u32, u32>, 1> >;
template class std::list<std::pair<u32, u32>, A<std::pair<u32, u32>, 2> >;
template class std::list<std::pair<u32, u32>, A<std::pair<u32, u32>, 3> >;
template class std::list<std::pair<u32, u32>, A<std::pair<u32, u32>, 4> >;
template class std::list<std::pair<u32, u32>, A<std::pair<u32, u32>, 5> >;
template class std::list<std::pair<u32, u32>, A<std::pair<u32, u32>, 6> >;
template class std::list<std::pair<u32, u32>, A<std::pair<u32, u32>, 7> >;
template class std::list<std::pair<u32, u32>, A<std::pair<u32, u32>, 8> >;
template class std::list<std::pair<u32, u32>, A<std::pair<u32, u32>, 9> >;
template class std::list<std::pair<u32, u32>, A<std::pair<u32, u32>, 10> >;
template class std::list<std::pair<u32, u32>, A<std::pair<u32, u32>, 11> >;
template class std::list<std::pair<u32, u32>, A<std::pair<u32, u32>, 12> >;
template class std::deque<void *, A<void *, 1> >;
template class std::deque<void *, A<void *, 2> >;
template class std::deque<void *, A<void *, 3> >;
template class std::deque<void *, A<void *, 4> >;
template class std::deque<void *, A<void *, 5> >;
template class std::deque<void *, A<void *, 6> >;
template class std::deque<void *, A<void *, 7> >;
template class std::deque<void *, A<void *, 8> >;
template class std::deque<void *, A<void *, 9> >;
template class std::deque<void *, A<void *, 10> >;
template class std::deque<void *, A<void *, 11> >;
template class std::deque<void *, A<void *, 12> >;
template class std::deque<u32, A<u32, 1> >;
template class std::deque<u32, A<u32, 2> >;
template class std::deque<u32, A<u32, 3> >;
template class std::deque<u32, A<u32, 4> >;
template class std::deque<u32, A<u32, 5> >;
template class std::deque<u32, A<u32, 6> >;
template class std::deque<u32, A<u32, 7> >;
template class std::deque<u32, A<u32, 8> >;
template class std::deque<u32, A<u32, 9> >;
template class std::deque<u32, A<u32, 10> >;
template class std::deque<u32, A<u32, 11> >;
template class std::deque<u32, A<u32, 12> >;
template class std::hash_map<u32, u32, H<1> >;
template class std::hash_map<u32, u32, H<2> >;
template class std::hash_map<u32, u32, H<3> >;
template class std::hash_map<u32, u32, H<4> >;
template class std::hash_map<u32, u32, H<5> >;
template class std::hash_map<u32, u32, H<6> >;
template class std::hash_map<u32, u32, H<7> >;
template class std::hash_map<u32, u32, H<8> >;
template class std::hash_map<u32, u32, H<9> >;
template class std::hash_map<u32, u32, H<10> >;
template class std::hash_map<u32, u32, H<11> >;
template class std::hash_map<u32, u32, H<12> >;
template class std::hash_map<u32, void *, H<1> >;
template class std::hash_map<u32, void *, H<2> >;
template class std::hash_map<u32, void *, H<3> >;
template class std::hash_map<u32, void *, H<4> >;
template class std::hash_map<u32, void *, H<5> >;
template class std::hash_map<u32, void *, H<6> >;
template class std::hash_map<u32, void *, H<7> >;
template class std::hash_map<u32, void *, H<8> >;
template class std::hash_map<u32, void *, H<9> >;
template class std::hash_map<u32, void *, H<10> >;
template class std::hash_map<u32, void *, H<11> >;
template class std::hash_map<u32, void *, H<12> >;
template class std::hash_multimap<u32, void *, H<1> >;
template class std::hash_multimap<u32, void *, H<2> >;
template class std::hash_multimap<u32, void *, H<3> >;
template class std::hash_multimap<u32, void *, H<4> >;
template class std::hash_multimap<u32, void *, H<5> >;
template class std::hash_multimap<u32, void *, H<6> >;
template class std::hash_multimap<u32, void *, H<7> >;
template class std::hash_multimap<u32, void *, H<8> >;
template class std::hash_multimap<u32, void *, H<9> >;
template class std::hash_multimap<u32, void *, H<10> >;
template class std::hash_multimap<u32, void *, H<11> >;
template class std::hash_multimap<u32, void *, H<12> >;
template class std::hash_set<u32, H<1> >;
template class std::hash_set<u32, H<2> >;
template class std::hash_set<u32, H<3> >;
template class std::hash_set<u32, H<4> >;
template class std::hash_set<u32, H<5> >;
template class std::hash_set<u32, H<6> >;
template class std::hash_set<u32, H<7> >;
template class std::hash_set<u32, H<8> >;
template class std::hash_set<u32, H<9> >;
template class std::hash_set<u32, H<10> >;
template class std::hash_set<u32, H<11> >;
template class std::hash_set<u32, H<12> >;
// @place 00875161 ??1?$vector@V?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@U?$A@V?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@$00@@@_STL@@QAE@XZ
// @place 0087A651 ?erase@?$hash_map@IPAXU?$H@$00@@U?$equal_to@I@_STL@@V?$allocator@U?$pair@$$CBIPAX@_STL@@@3@@_STL@@QAEXU?$_Ht_iterator@U?$pair@$$CBIPAX@_STL@@U?$_Nonconst_traits@U?$pair@$$CBIPAX@_STL@@@2@IU?$H@$00@@U?$_Select1st@U?$pair@$$CBIPAX@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBIPAX@_STL@@@2@@2@@Z
// @place 00892076 ??0?$_Deque_base@PAXU?$A@PAX$00@@@_STL@@QAE@ABU?$A@PAX$00@@I@Z
// @place 0089408D ?push_back@?$list@IU?$A@I$00@@@_STL@@QAEXABI@Z
// @place 008940EB ??0?$list@IU?$A@I$00@@@_STL@@QAE@ABV01@@Z
// @place 00897599 ??$uninitialized_fill_n@PAV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@IV12@@_STL@@YAPAV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@0@PAV10@IABV10@@Z
// @place 00897614 ??$uninitialized_fill_n@PAV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@IV12@@_STL@@YAPAV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@0@PAV10@IABV10@@Z
// @place 008986BF ?insert_unique@?$hashtable@U?$pair@$$CBII@_STL@@IU?$H@$00@@U?$_Select1st@U?$pair@$$CBII@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBII@_STL@@@2@@_STL@@QAE?AU?$pair@U?$_Ht_iterator@U?$pair@$$CBII@_STL@@U?$_Nonconst_traits@U?$pair@$$CBII@_STL@@@2@IU?$H@$00@@U?$_Select1st@U?$pair@$$CBII@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBII@_STL@@@2@@_STL@@_N@2@ABU?$pair@$$CBII@2@@Z
// @place 008FB654 ??$uninitialized_fill_n@PAV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@IV12@@_STL@@YAPAV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@0@PAV10@IABV10@@Z
// @place 008FD0A0 ??1?$hashtable@U?$pair@$$CBII@_STL@@IU?$H@$00@@U?$_Select1st@U?$pair@$$CBII@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBII@_STL@@@2@@_STL@@QAE@XZ
// @place 008FD705 ?insert_unique@?$hashtable@U?$pair@$$CBII@_STL@@IU?$H@$00@@U?$_Select1st@U?$pair@$$CBII@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBII@_STL@@@2@@_STL@@QAE?AU?$pair@U?$_Ht_iterator@U?$pair@$$CBII@_STL@@U?$_Nonconst_traits@U?$pair@$$CBII@_STL@@@2@IU?$H@$00@@U?$_Select1st@U?$pair@$$CBII@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBII@_STL@@@2@@_STL@@_N@2@ABU?$pair@$$CBII@2@@Z
// @place 008FF7B6 ?push_back@?$vector@IU?$A@I$00@@@_STL@@QAEXABI@Z
// @place 009001C9 ?erase@?$hash_map@IPAXU?$H@$00@@U?$equal_to@I@_STL@@V?$allocator@U?$pair@$$CBIPAX@_STL@@@3@@_STL@@QAEXU?$_Ht_iterator@U?$pair@$$CBIPAX@_STL@@U?$_Nonconst_traits@U?$pair@$$CBIPAX@_STL@@@2@IU?$H@$00@@U?$_Select1st@U?$pair@$$CBIPAX@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBIPAX@_STL@@@2@@2@@Z
// @place 009001E7 ??1?$hashtable@U?$pair@$$CBII@_STL@@IU?$H@$00@@U?$_Select1st@U?$pair@$$CBII@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBII@_STL@@@2@@_STL@@QAE@XZ
// @place 0090047A ??1?$hashtable@U?$pair@$$CBII@_STL@@IU?$H@$00@@U?$_Select1st@U?$pair@$$CBII@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBII@_STL@@@2@@_STL@@QAE@XZ
// @place 00900492 ??1?$vector@V?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@U?$A@V?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@$00@@@_STL@@QAE@XZ
// @place 00901149 ?insert_unique@?$hashtable@U?$pair@$$CBII@_STL@@IU?$H@$00@@U?$_Select1st@U?$pair@$$CBII@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBII@_STL@@@2@@_STL@@QAE?AU?$pair@U?$_Ht_iterator@U?$pair@$$CBII@_STL@@U?$_Nonconst_traits@U?$pair@$$CBII@_STL@@@2@IU?$H@$00@@U?$_Select1st@U?$pair@$$CBII@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBII@_STL@@@2@@_STL@@_N@2@ABU?$pair@$$CBII@2@@Z
// @place 0090116D ?insert_unique@?$hashtable@U?$pair@$$CBII@_STL@@IU?$H@$00@@U?$_Select1st@U?$pair@$$CBII@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBII@_STL@@@2@@_STL@@QAE?AU?$pair@U?$_Ht_iterator@U?$pair@$$CBII@_STL@@U?$_Nonconst_traits@U?$pair@$$CBII@_STL@@@2@IU?$H@$00@@U?$_Select1st@U?$pair@$$CBII@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBII@_STL@@@2@@_STL@@_N@2@ABU?$pair@$$CBII@2@@Z
// @place 00909952 ??$uninitialized_fill_n@PAV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@IV12@@_STL@@YAPAV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@0@PAV10@IABV10@@Z
// @place 00909B6D ??$_M_insert_dispatch@U?$_List_iterator@PAXU?$_Const_traits@PAX@_STL@@@_STL@@@?$list@PAXU?$A@PAX$00@@@_STL@@QAEXU?$_List_iterator@PAXU?$_Nonconst_traits@PAX@_STL@@@1@U?$_List_iterator@PAXU?$_Const_traits@PAX@_STL@@@1@1ABU__false_type@1@@Z
// @place 00909BC3 ??$insert@U?$_List_iterator@PAXU?$_Const_traits@PAX@_STL@@@_STL@@@?$list@PAXU?$A@PAX$00@@@_STL@@QAEXU?$_List_iterator@PAXU?$_Nonconst_traits@PAX@_STL@@@1@U?$_List_iterator@PAXU?$_Const_traits@PAX@_STL@@@1@1@Z
// @place 00909CCC ??0?$list@IU?$A@I$00@@@_STL@@QAE@ABV01@@Z
// @place 0090E4BD ??$uninitialized_fill_n@PAV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@IV12@@_STL@@YAPAV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@0@PAV10@IABV10@@Z
// @place 0090E63C ??$uninitialized_fill_n@PAV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@IV12@@_STL@@YAPAV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@0@PAV10@IABV10@@Z
// @place 0091AF16 ?erase@?$list@IU?$A@I$00@@@_STL@@QAE?AU?$_List_iterator@IU?$_Nonconst_traits@I@_STL@@@2@U32@0@Z
// @place 0091BA08 ?push_back@?$list@IU?$A@I$00@@@_STL@@QAEXABI@Z
// @place 0091CE50 ??1?$vector@V?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@U?$A@V?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@$00@@@_STL@@QAE@XZ
// @place 0091F8EF ??1?$vector@V?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@U?$A@V?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@$00@@@_STL@@QAE@XZ
// @place 00921B1E ?push_back@?$list@IU?$A@I$00@@@_STL@@QAEXABI@Z
// @place 0092A562 ?push_back@?$vector@IU?$A@I$00@@@_STL@@QAEXABI@Z
// @place 009345A2 ?push_front@?$list@IU?$A@I$00@@@_STL@@QAEXXZ
// @place 009348CE ?push_back@?$list@IU?$A@I$00@@@_STL@@QAEXABI@Z
// @place 00937C54 ?remove@?$list@PAXU?$A@PAX$00@@@_STL@@QAEXABQAX@Z
// @place 0093AFC7 ??$uninitialized_fill_n@PAV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@IV12@@_STL@@YAPAV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@0@PAV10@IABV10@@Z
// @place 0093E8DC ?insert@?$vector@IU?$A@I$00@@@_STL@@QAEPAIPAI@Z
// @place 0094362B ?erase@?$list@IU?$A@I$00@@@_STL@@QAE?AU?$_List_iterator@IU?$_Nonconst_traits@I@_STL@@@2@U32@0@Z
// @place 009437A7 ?erase@?$list@IU?$A@I$00@@@_STL@@QAE?AU?$_List_iterator@IU?$_Nonconst_traits@I@_STL@@@2@U32@0@Z
// @place 00944B33 ??$uninitialized_fill_n@PAV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@IV12@@_STL@@YAPAV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@0@PAV10@IABV10@@Z
// @place 0096A746 ?push_back@?$list@IU?$A@I$00@@@_STL@@QAEXABI@Z
// @place 0097005C ?insert_unique@?$hashtable@U?$pair@$$CBII@_STL@@IU?$H@$00@@U?$_Select1st@U?$pair@$$CBII@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBII@_STL@@@2@@_STL@@QAE?AU?$pair@U?$_Ht_iterator@U?$pair@$$CBII@_STL@@U?$_Nonconst_traits@U?$pair@$$CBII@_STL@@@2@IU?$H@$00@@U?$_Select1st@U?$pair@$$CBII@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBII@_STL@@@2@@_STL@@_N@2@ABU?$pair@$$CBII@2@@Z
// @place 00973AC4 ?insert_equal_noresize@?$hashtable@U?$pair@$$CBIPAX@_STL@@IU?$H@$00@@U?$_Select1st@U?$pair@$$CBIPAX@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBIPAX@_STL@@@2@@_STL@@QAE?AU?$_Ht_iterator@U?$pair@$$CBIPAX@_STL@@U?$_Nonconst_traits@U?$pair@$$CBIPAX@_STL@@@2@IU?$H@$00@@U?$_Select1st@U?$pair@$$CBIPAX@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBIPAX@_STL@@@2@@2@ABU?$pair@$$CBIPAX@2@@Z
// @place 00973B37 ?insert_equal_noresize@?$hashtable@U?$pair@$$CBIPAX@_STL@@IU?$H@$00@@U?$_Select1st@U?$pair@$$CBIPAX@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBIPAX@_STL@@@2@@_STL@@QAE?AU?$_Ht_iterator@U?$pair@$$CBIPAX@_STL@@U?$_Nonconst_traits@U?$pair@$$CBIPAX@_STL@@@2@IU?$H@$00@@U?$_Select1st@U?$pair@$$CBIPAX@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBIPAX@_STL@@@2@@2@ABU?$pair@$$CBIPAX@2@@Z
// @place 0097420D ?insert_unique@?$hashtable@U?$pair@$$CBII@_STL@@IU?$H@$00@@U?$_Select1st@U?$pair@$$CBII@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBII@_STL@@@2@@_STL@@QAE?AU?$pair@U?$_Ht_iterator@U?$pair@$$CBII@_STL@@U?$_Nonconst_traits@U?$pair@$$CBII@_STL@@@2@IU?$H@$00@@U?$_Select1st@U?$pair@$$CBII@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBII@_STL@@@2@@_STL@@_N@2@ABU?$pair@$$CBII@2@@Z
// @place 00974231 ?insert_unique@?$hashtable@U?$pair@$$CBII@_STL@@IU?$H@$00@@U?$_Select1st@U?$pair@$$CBII@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBII@_STL@@@2@@_STL@@QAE?AU?$pair@U?$_Ht_iterator@U?$pair@$$CBII@_STL@@U?$_Nonconst_traits@U?$pair@$$CBII@_STL@@@2@IU?$H@$00@@U?$_Select1st@U?$pair@$$CBII@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBII@_STL@@@2@@_STL@@_N@2@ABU?$pair@$$CBII@2@@Z
// @place 00974A47 ??0?$_Deque_base@PAXU?$A@PAX$00@@@_STL@@QAE@ABU?$A@PAX$00@@I@Z
// @place 00974D3D ?_M_reserve_map_at_back@?$deque@PAXU?$A@PAX$00@@@_STL@@IAEXI@Z
// @place 00979E0C ??$insert@U?$_List_iterator@PAXU?$_Const_traits@PAX@_STL@@@_STL@@@?$list@PAXU?$A@PAX$00@@@_STL@@QAEXU?$_List_iterator@PAXU?$_Nonconst_traits@PAX@_STL@@@1@U?$_List_iterator@PAXU?$_Const_traits@PAX@_STL@@@1@1@Z
// @place 00979E2A ??0?$list@IU?$A@I$00@@@_STL@@QAE@ABV01@@Z
// @place 00982BF4 ??0?$_Deque_base@PAXU?$A@PAX$00@@@_STL@@QAE@ABU?$A@PAX$00@@I@Z
// @place 00982D6F ?_M_reserve_map_at_back@?$deque@PAXU?$A@PAX$00@@@_STL@@IAEXI@Z
// @place 009958F0 ?insert@?$vector@IU?$A@I$00@@@_STL@@QAEPAIPAI@Z
// @place 00996418 ??$uninitialized_fill_n@PAV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@IV12@@_STL@@YAPAV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@0@PAV10@IABV10@@Z
// @place 009965EE ??1?$vector@V?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@U?$A@V?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@$00@@@_STL@@QAE@XZ
// @place 0099D291 ?push_back@?$list@IU?$A@I$00@@@_STL@@QAEXABI@Z
// @place 009A96E2 ??$uninitialized_fill_n@PAV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@IV12@@_STL@@YAPAV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@0@PAV10@IABV10@@Z
// @place 009B68DD ??$uninitialized_fill_n@PAV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@IV12@@_STL@@YAPAV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@0@PAV10@IABV10@@Z
// @place 009B9C2D ??1?$vector@V?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@U?$A@V?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@$00@@@_STL@@QAE@XZ
// @place 009B9D2D ??1?$vector@V?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@U?$A@V?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@$00@@@_STL@@QAE@XZ
// @place 009B9D4B ??1?$vector@V?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@U?$A@V?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@$00@@@_STL@@QAE@XZ
// @place 009B9D69 ??$uninitialized_fill_n@PAV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@IV12@@_STL@@YAPAV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@0@PAV10@IABV10@@Z
// @place 009B9D9C ??$uninitialized_fill_n@PAV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@IV12@@_STL@@YAPAV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@0@PAV10@IABV10@@Z
// @place 009B9DB7 ??$uninitialized_fill_n@PAV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@IV12@@_STL@@YAPAV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@0@PAV10@IABV10@@Z
// @place 009B9DD2 ??$uninitialized_fill_n@PAV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@IV12@@_STL@@YAPAV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@0@PAV10@IABV10@@Z
// @place 009BFA74 ??1?$vector@V?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@U?$A@V?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@$00@@@_STL@@QAE@XZ
// @place 009CA01B ?erase@?$list@IU?$A@I$00@@@_STL@@QAE?AU?$_List_iterator@IU?$_Nonconst_traits@I@_STL@@@2@U32@0@Z
// @place 009CA04F ?push_front@?$list@IU?$A@I$00@@@_STL@@QAEXXZ
// @place 009CA6FB ??1?$vector@V?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@U?$A@V?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@$00@@@_STL@@QAE@XZ
// @place 009CA719 ??$uninitialized_fill_n@PAV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@IV12@@_STL@@YAPAV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@0@PAV10@IABV10@@Z
// @place 009CAA9D ?push_back@?$list@IU?$A@I$00@@@_STL@@QAEXABI@Z
// @place 009CAEC4 ??$uninitialized_fill_n@PAV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@IV12@@_STL@@YAPAV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@0@PAV10@IABV10@@Z
// @place 009CBAC7 ??$uninitialized_fill_n@PAV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@IV12@@_STL@@YAPAV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@0@PAV10@IABV10@@Z
// @place 009CCF82 ?push_back@?$list@IU?$A@I$00@@@_STL@@QAEXABI@Z
// @place 009D0804 ??$uninitialized_fill_n@PAV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@IV12@@_STL@@YAPAV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@0@PAV10@IABV10@@Z
// @place 009D291C ?erase@?$list@IU?$A@I$00@@@_STL@@QAE?AU?$_List_iterator@IU?$_Nonconst_traits@I@_STL@@@2@U32@0@Z
// @place 009D31A2 ?push_back@?$list@IU?$A@I$00@@@_STL@@QAEXABI@Z
// @place 009D74D9 ?push_front@?$list@PAXU?$A@PAX$00@@@_STL@@QAEXABQAX@Z
// @place 009D7BFF ?push_back@?$list@IU?$A@I$00@@@_STL@@QAEXABI@Z
// @place 009DBB7C ?_M_new_node@?$hashtable@IIU?$H@$00@@U?$_Identity@I@_STL@@U?$equal_to@I@3@V?$allocator@I@3@@_STL@@AAEPAU?$_Hashtable_node@I@2@ABI@Z
// @place 009DC0AB ?push_back@?$list@IU?$A@I$00@@@_STL@@QAEXABI@Z
// @place 009DC4E6 ?insert_unique@?$hashtable@U?$pair@$$CBII@_STL@@IU?$H@$00@@U?$_Select1st@U?$pair@$$CBII@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBII@_STL@@@2@@_STL@@QAE?AU?$pair@U?$_Ht_iterator@U?$pair@$$CBII@_STL@@U?$_Nonconst_traits@U?$pair@$$CBII@_STL@@@2@IU?$H@$00@@U?$_Select1st@U?$pair@$$CBII@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBII@_STL@@@2@@_STL@@_N@2@ABU?$pair@$$CBII@2@@Z
// @place 009DC543 ?insert_noresize@?$hash_set@IU?$H@$00@@U?$equal_to@I@_STL@@V?$allocator@I@3@@_STL@@QAE?AU?$pair@U?$_Ht_iterator@IU?$_Const_traits@I@_STL@@IU?$H@$00@@U?$_Identity@I@2@U?$equal_to@I@2@V?$allocator@I@2@@_STL@@_N@2@ABI@Z
