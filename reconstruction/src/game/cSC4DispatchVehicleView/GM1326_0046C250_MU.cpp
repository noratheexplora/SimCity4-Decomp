//@@block 0046C250
#include <list>
struct G117B_Rect_0046C250 { int a, b, c, d, e; };
struct G117B_List_0046C250 { std::list<G117B_Rect_0046C250> l; void PushBack(const G117B_Rect_0046C250 &r); };
#pragma code_seg(".text$0046C250")
void G117B_List_0046C250::PushBack(const G117B_Rect_0046C250 &r)
{
    l.push_back(r);
}
#pragma code_seg()




