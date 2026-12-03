#include <vector>
struct O { virtual void v0_0079A430(); virtual void v1_0079A430(); virtual void v2_0079A430(); virtual void v3(); virtual void v4(); virtual void v5_0079A430(); virtual void v6_0079A430(); virtual void v7_0079A430();
  virtual int Id(); virtual void v9_0079A430(); virtual void Do(bool); };
struct W { char pad[0xdc]; std::vector<O*> v; bool F(int id, bool arg); };
#pragma code_seg(".text$0079A430")
bool W::F(int id, bool arg)
{
    bool r = false;
    std::vector<O*>::iterator e = v.end();
    for (std::vector<O*>::iterator i = v.begin(); i != e; ++i) {
        if ((*i)->Id() == id) r = true;
        else (*i)->Do(arg);
    }
    return r;
}
#pragma code_seg()
