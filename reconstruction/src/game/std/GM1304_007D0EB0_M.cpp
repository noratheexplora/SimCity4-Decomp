//@@block 007D0EB0
#include <vector>
struct G315R {
	char d[0x7c];
	G315R();
	G315R(const G315R& o);
	~G315R();
	G315R& operator=(const G315R& o);
	bool operator==(const G315R&) const;
	bool operator<(const G315R&) const;
};
// @place 007D0EB0 ?_M_insert_overflow@?$vector@UG315R@@V?$allocator@UG315R@@@_STL@@@_STL@@IAEXPAUG315R@@ABU3@ABU__false_type@2@I_N@Z
template class std::vector<G315R>;






