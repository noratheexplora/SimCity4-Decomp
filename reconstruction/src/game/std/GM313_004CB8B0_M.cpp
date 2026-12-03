#pragma intrinsic(memcmp)
#include <map>
#include <set>
#include <string>
struct cRZString_004CB8B0 : public std::string {
  virtual ~cRZString_004CB8B0() {}
  unsigned refCount;
  cRZString_004CB8B0(const cRZString_004CB8B0 &src, unsigned position = 0, unsigned count = (unsigned)-1) : std::string(src, position, count), refCount(0) {}
  cRZString_004CB8B0(): refCount(0) {}
  bool operator<(const cRZString_004CB8B0&o) const { const std::string*b=&o; const std::string*a=this; return a->compare(*b)<0; }
};

class cSC4GlyphTextureInfo_004CB8B0; struct SC4GlyphAndFontInfo_004CB8B0 { int a; cRZString_004CB8B0 s; bool operator<(const SC4GlyphAndFontInfo_004CB8B0&o) const { return a<o.a; } };
template class std::map<SC4GlyphAndFontInfo_004CB8B0,cSC4GlyphTextureInfo_004CB8B0*>;
// @place 004CB8B0 ?_M_erase@?$_Rb_tree@USC4GlyphAndFontInfo_004CB8B0@@U?$pair@$$CBUSC4GlyphAndFontInfo_004CB8B0@@PAVcSC4GlyphTextureInfo_004CB8B0@@@_STL@@U?$_Select1st@U?$pair@$$CBUSC4GlyphAndFontInfo_004CB8B0@@PAVcSC4GlyphTextureInfo_004CB8B0@@@_STL@@@3@U?$less@USC4GlyphAndFontInfo_004CB8B0@@@3@V?$allocator@U?$pair@$$CBUSC4GlyphAndFontInfo_004CB8B0@@PAVcSC4GlyphTextureInfo_004CB8B0@@@_STL@@@3@@_STL@@AAEXPAU?$_Rb_tree_node@U?$pair@$$CBUSC4GlyphAndFontInfo_004CB8B0@@PAVcSC4GlyphTextureInfo_004CB8B0@@@_STL@@@2@@Z

