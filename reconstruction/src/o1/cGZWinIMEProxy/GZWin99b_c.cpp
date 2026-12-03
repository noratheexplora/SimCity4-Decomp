// flags: o1
// vector<unsigned>::resize(n, const T &) (instance copy in the framework).
#include <vector>

struct tUVec : std::vector<unsigned>
{
	void Resize995869(size_t n, const unsigned &x);
};
#pragma code_seg(".text$00995869")
void tUVec::Resize995869(size_t n, const unsigned &x)
{
	if (n < size())
		erase(begin() + n, end());
	else
		insert(end(), n - size(), x);
}
#pragma code_seg()
