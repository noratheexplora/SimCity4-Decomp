#include <list>
extern float DAT_00b2194c_004E69D0;
struct Tri69_004E69D0 { float x, y, z; Tri69_004E69D0() {} Tri69_004E69D0(const Tri69_004E69D0 &o) : x(o.x), y(o.y), z(o.z) {} };
struct Loop69_004E69D0 { int id; float st; Tri69_004E69D0 t; float z;
  Loop69_004E69D0(int i) : id(i), st(0) { t.x = DAT_00b2194c_004E69D0; t.y = DAT_00b2194c_004E69D0; t.z = DAT_00b2194c_004E69D0; z = 0; } };
struct Layer69_004E69D0 {
    char pad[0x184];
    std::list<Loop69_004E69D0> loops;
    bool AddAmbienceLoop(int id);
};
#pragma code_seg(".text$004E69D0")
bool Layer69_004E69D0::AddAmbienceLoop(int id)
{
    if (id != 0)
    {
        for (std::list<Loop69_004E69D0>::iterator it = loops.begin(); it != loops.end(); ++it)
            if ((*it).id == id)
                return false;
        loops.push_back(Loop69_004E69D0(id));
        return true;
    }
    return false;
}
#pragma code_seg()
