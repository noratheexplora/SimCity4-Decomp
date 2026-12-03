#pragma intrinsic(memcmp)
#include <map>
#include <set>
#include <string>
struct cRZString_004B6250 : public std::string {
  virtual ~cRZString_004B6250() {}
  unsigned refCount;
  cRZString_004B6250(const cRZString_004B6250 &src, unsigned position = 0, unsigned count = (unsigned)-1) : std::string(src, position, count), refCount(0) {}
  cRZString_004B6250(): refCount(0) {}
  bool operator<(const cRZString_004B6250&o) const { const std::string*b=&o; const std::string*a=this; return a->compare(*b)<0; }
};

class cSC4GlyphTextureInfo_004B6250; struct SC4GlyphAndFontInfo_004B6250 { int a; cRZString_004B6250 s; bool operator<(const SC4GlyphAndFontInfo_004B6250&o) const { return a<o.a; } };
template class std::map<SC4GlyphAndFontInfo_004B6250,cSC4GlyphTextureInfo_004B6250*>;
// @place 004B6250 ?_M_erase@?$_Rb_tree@USC4GlyphAndFontInfo_004B6250@@U?$pair@$$CBUSC4GlyphAndFontInfo_004B6250@@PAVcSC4GlyphTextureInfo_004B6250@@@_STL@@U?$_Select1st@U?$pair@$$CBUSC4GlyphAndFontInfo_004B6250@@PAVcSC4GlyphTextureInfo_004B6250@@@_STL@@@3@U?$less@USC4GlyphAndFontInfo_004B6250@@@3@V?$allocator@U?$pair@$$CBUSC4GlyphAndFontInfo_004B6250@@PAVcSC4GlyphTextureInfo_004B6250@@@_STL@@@3@@_STL@@AAEXPAU?$_Rb_tree_node@U?$pair@$$CBUSC4GlyphAndFontInfo_004B6250@@PAVcSC4GlyphTextureInfo_004B6250@@@_STL@@@2@@Z

