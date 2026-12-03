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

#pragma code_seg(".text$0090FBE5")
void RZCharStringToRZString(const std::string &src, sStr78 &dst)
{
	sStr78 tmp(src);
	dst = tmp;
}
#pragma code_seg()
