#pragma intrinsic(memcmp)
#include <map>
#include <set>
#include <string>
struct cRZString_005D82E0 : public std::string {
  virtual ~cRZString_005D82E0() {}
  unsigned refCount;
  cRZString_005D82E0(const cRZString_005D82E0 &src, unsigned position = 0, unsigned count = (unsigned)-1) : std::string(src, position, count), refCount(0) {}
  cRZString_005D82E0(): refCount(0) {}
  bool operator<(const cRZString_005D82E0&o) const { const std::string*b=&o; const std::string*a=this; return a->compare(*b)<0; }
};

class cSC4GlyphTextureInfo_005D82E0; struct SC4GlyphAndFontInfo_005D82E0 { cRZString_005D82E0 s; int a,b; bool operator<(const SC4GlyphAndFontInfo_005D82E0&o) const { return a<o.a; } };
template class std::map<SC4GlyphAndFontInfo_005D82E0,cSC4GlyphTextureInfo_005D82E0*>;
// @place 005D82E0 ?_M_erase@?$_Rb_tree@USC4GlyphAndFontInfo_005D82E0@@U?$pair@$$CBUSC4GlyphAndFontInfo_005D82E0@@PAVcSC4GlyphTextureInfo_005D82E0@@@_STL@@U?$_Select1st@U?$pair@$$CBUSC4GlyphAndFontInfo_005D82E0@@PAVcSC4GlyphTextureInfo_005D82E0@@@_STL@@@3@U?$less@USC4GlyphAndFontInfo_005D82E0@@@3@V?$allocator@U?$pair@$$CBUSC4GlyphAndFontInfo_005D82E0@@PAVcSC4GlyphTextureInfo_005D82E0@@@_STL@@@3@@_STL@@AAEXPAU?$_Rb_tree_node@U?$pair@$$CBUSC4GlyphAndFontInfo_005D82E0@@PAVcSC4GlyphTextureInfo_005D82E0@@@_STL@@@2@@Z
