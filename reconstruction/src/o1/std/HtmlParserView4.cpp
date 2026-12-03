// flags: o1
// f56: small pieces of the HTML parser view (see src/o1/HtmlParserView*.cpp; names inferred).
#include <string>
#include <vector>
typedef unsigned int uint32_t;
#define FLD(T, off) (*(T *)((char *)this + (off)))

bool F90A929(const std::string *s, unsigned pos);      // 0x0090A929 (cdecl; is the char at pos white space)
unsigned F90A947(const std::string *s, unsigned pos);  // 0x0090A947 (cdecl; next position)

class cIGZUnk { public: virtual bool QI(uint32_t, void **); virtual uint32_t AddRef(); virtual uint32_t Release(); };
struct sTag16
{
	int a, b, c;
	cIGZUnk *obj;
};
extern std::vector<sTag16> gTags;   // 0x00B62524

class cHtmlParserView
{
public:
	void SkipWhite();   // 0x008FE7B8
};
bool ClearTags();   // 0x008FF86D
template class std::vector<sTag16>;

#pragma code_seg(".text$008FE7B8")
void cHtmlParserView::SkipWhite()
{
	std::string *s = &FLD(std::string, 0x180);
	while (F90A929(s, FLD(unsigned, 0x194)))
		FLD(unsigned, 0x194) = F90A947(s, FLD(unsigned, 0x194));
}

#pragma code_seg(".text$008FF86D")
bool ClearTags()
{
	std::vector<sTag16>::iterator end = gTags.end();
	for (std::vector<sTag16>::iterator it = gTags.begin(); it != end; ++it)
	{
		it->obj->Release();
		it->obj = 0;
	}
	gTags.erase(gTags.begin(), gTags.end());
	return true;
}
#pragma code_seg()
// @place 008FDEA2 ??$__uninitialized_fill_n@PAUsTag16@@IU1@@_STL@@YAPAUsTag16@@PAU1@IABU1@ABU__false_type@0@@Z
// @place 008FE833 ??$__copy@PAUsTag16@@PAU1@H@_STL@@YAPAUsTag16@@PAU1@00ABUrandom_access_iterator_tag@0@PAH@Z
// @place 008FF040 ?erase@?$vector@UsTag16@@V?$allocator@UsTag16@@@_STL@@@_STL@@QAEPAUsTag16@@PAU3@0@Z
