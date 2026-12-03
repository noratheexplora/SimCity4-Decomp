//@@block 00647B40
#include <hash_map>
struct V647_00647B40 { char pad[0xb8]; int f; };
struct H647_00647B40 {
    std::hash_map<unsigned long, V647_00647B40> m;
    void F();
};
#pragma code_seg(".text$00647B40")
void H647_00647B40::F() {
    for (std::hash_map<unsigned long, V647_00647B40>::iterator it = m.begin(); it != m.end(); ++it)
        (*it).second.f = -1;
}
#pragma code_seg()



