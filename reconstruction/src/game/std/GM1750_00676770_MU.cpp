#include <hash_map>
struct Obj_676770_00676770 { virtual ~Obj_676770_00676770(); };
extern char VT_00aae9e4, VT_00a9f7a8_00676770;
struct B_676770_00676770 { void *vt; ~B_676770_00676770() { vt = &VT_00a9f7a8_00676770; } };
struct C_676770_00676770 : B_676770_00676770 {
    std::hash_map<const char *, Obj_676770_00676770 *> m;
    ~C_676770_00676770();
};
#pragma code_seg(".text$00676770")
C_676770_00676770::~C_676770_00676770()
{
    vt = &VT_00aae9e4;
    for (std::hash_map<const char *, Obj_676770_00676770 *>::iterator it = m.begin(); it != m.end(); ++it)
        delete (*it).second;
}
#pragma code_seg()
