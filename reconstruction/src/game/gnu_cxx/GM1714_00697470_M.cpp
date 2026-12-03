#include <hash_map>
struct K_7470_00697470 {
    unsigned a, b, c; unsigned char d;
    bool operator==(const K_7470_00697470 &o) const { return a == o.a && b == o.b && c == o.c && d == o.d; }
};
struct H_7470_00697470 {
    unsigned operator()(const K_7470_00697470 &k) const { return (((((k.a << 6) | (k.b & 0x3f)) << 6) | (k.c & 0x3f)) << 4) | (k.d & 0xf); }
};
template class std::hash_map<K_7470_00697470, int, H_7470_00697470>;
// @place 00697470 ?_M_insert@?$hashtable@U?$pair@$$CBUK_7470_00697470@@H@_STL@@UK_7470_00697470@@UH_7470_00697470@@U?$_Select1st@U?$pair@$$CBUK_7470_00697470@@H@_STL@@@2@U?$equal_to@UK_7470_00697470@@@2@V?$allocator@U?$pair@$$CBUK_7470_00697470@@H@_STL@@@2@@_STL@@QAEAAU?$pair@$$CBUK_7470_00697470@@H@2@ABU32@@Z
