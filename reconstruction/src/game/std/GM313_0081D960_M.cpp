#pragma intrinsic(memcmp)
#include <map>
#include <set>
#include <string>
struct cRZString_0081D960 : public std::string {
  virtual ~cRZString_0081D960() {}
  unsigned refCount;
  cRZString_0081D960(const cRZString_0081D960 &src, unsigned position = 0, unsigned count = (unsigned)-1) : std::string(src, position, count), refCount(0) {}
  cRZString_0081D960(): refCount(0) {}
  bool operator<(const cRZString_0081D960&o) const { const std::string*b=&o; const std::string*a=this; return a->compare(*b)<0; }
};

class cSC4GlyphTextureInfo_0081D960; struct SC4GlyphAndFontInfo_0081D960 { cRZString_0081D960 s; int a,b; bool operator<(const SC4GlyphAndFontInfo_0081D960&o) const { return a<o.a; } };
template class std::map<SC4GlyphAndFontInfo_0081D960,cSC4GlyphTextureInfo_0081D960*>;
// @place 0081D960 ?_M_erase@?$_Rb_tree@USC4GlyphAndFontInfo_0081D960@@U?$pair@$$CBUSC4GlyphAndFontInfo_0081D960@@PAVcSC4GlyphTextureInfo_0081D960@@@_STL@@U?$_Select1st@U?$pair@$$CBUSC4GlyphAndFontInfo_0081D960@@PAVcSC4GlyphTextureInfo_0081D960@@@_STL@@@3@U?$less@USC4GlyphAndFontInfo_0081D960@@@3@V?$allocator@U?$pair@$$CBUSC4GlyphAndFontInfo_0081D960@@PAVcSC4GlyphTextureInfo_0081D960@@@_STL@@@3@@_STL@@AAEXPAU?$_Rb_tree_node@U?$pair@$$CBUSC4GlyphAndFontInfo_0081D960@@PAVcSC4GlyphTextureInfo_0081D960@@@_STL@@@2@@Z
