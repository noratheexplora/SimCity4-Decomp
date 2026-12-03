// flags: o1
#include <string>
typedef unsigned short u16;
typedef unsigned int u32;
struct sStr78
{
	void *vp;
	std::string s;
	u32 rc;
	sStr78(const std::string &p);   // 0x00408B90
	sStr78 &operator=(const sStr78 &o);   // 0x00424380
};
struct WVecF90 { u16 *start, *finish; };

#pragma code_seg(".text$0090E901")
void RZWideToNarrow(const WVecF90 *src, sStr78 *dst)
{
	dst->s.resize(0);
	int i = 0;
	int n = src->finish - src->start;
	for (; i < n; ++i) {
		u16 *p = &src->start[i];
		if (*p <= 0x7f)
			dst->s.push_back((char)*p);
		else
			dst->s.push_back('?');
	}
}
#pragma code_seg()
