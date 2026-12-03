//@@block 0065E870
#include <list>
struct G92Q_0065E870_0065E870 { unsigned a, b, c, d; };
struct G92L_0065E870_0065E870 { std::list<G92Q_0065E870_0065E870> l; void Push(const G92Q_0065E870_0065E870 &x); };
#pragma code_seg(".text$0065E870")
void G92L_0065E870_0065E870::Push(const G92Q_0065E870_0065E870 &x)
{
    l.push_back(x);
}
#pragma code_seg()




