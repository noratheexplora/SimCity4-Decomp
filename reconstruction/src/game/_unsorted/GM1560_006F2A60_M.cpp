//@@block 006F2A60
// @place 006F2A60 ?erase@?$hash_map@KV?$vector@PAUOcc_4B34A0_004B34A0_s006F2A60@@V?$allocator@PAUOcc_4B34A0_004B34A0_s006F2A60@@@_STL@@@_STL@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKV?$vector@PAUOcc_4B34A0_004B34A0_s006F2A60@@V?$allocator@PAUOcc_4B34A0_004B34A0_s006F2A60@@@_STL@@@_STL@@@_STL@@@2@@_STL@@QAEXU?$_Ht_iterator@U?$pair@$$CBKV?$vector@PAUOcc_4B34A0_004B34A0_s006F2A60@@V?$allocator@PAUOcc_4B34A0_004B34A0_s006F2A60@@@_STL@@@_STL@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBKV?$vector@PAUOcc_4B34A0_004B34A0_s006F2A60@@V?$allocator@PAUOcc_4B34A0_004B34A0_s006F2A60@@@_STL@@@_STL@@@_STL@@@2@KU?$hash@K@2@U?$_Select1st@U?$pair@$$CBKV?$vector@PAUOcc_4B34A0_004B34A0_s006F2A60@@V?$allocator@PAUOcc_4B34A0_004B34A0_s006F2A60@@@_STL@@@_STL@@@_STL@@@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKV?$vector@PAUOcc_4B34A0_004B34A0_s006F2A60@@V?$allocator@PAUOcc_4B34A0_004B34A0_s006F2A60@@@_STL@@@_STL@@@_STL@@@2@@2@@Z
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#include <hash_map>
#include <vector>
#include <algorithm>
struct Key_4B34A0_004B34A0_s006F2A60 { int a, b; int c, d; };
struct KeySrc_4B34A0_004B34A0_s006F2A60 { V4 V4 V1 V1 V1 virtual void GetKey(Key_4B34A0_004B34A0_s006F2A60 *k); };
struct Occ_4B34A0_004B34A0_s006F2A60 { V1 V1 virtual void Release(); V16 V16 V4 V4 V4 V1 virtual KeySrc_4B34A0_004B34A0_s006F2A60 *GetSrc(); };
typedef std::hash_map<unsigned long, std::vector<Occ_4B34A0_004B34A0_s006F2A60 *> > Map_4B34A0_004B34A0;
struct Mgr_4B34A0_004B34A0_s006F2A60 {
    char p0[0xa70];
    Map_4B34A0_004B34A0 map;
    void Remove(Occ_4B34A0_004B34A0_s006F2A60 *o, Key_4B34A0_004B34A0_s006F2A60 *k);
};
#pragma code_seg()





