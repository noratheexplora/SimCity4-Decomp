#include <list>
extern "C" int __cdecl memcmp(const void*, const void*, unsigned int);
#pragma intrinsic(memcmp)
struct Str881_007BCA60 { char* b; char* e; char* c;
  unsigned size() const { return e - b; }
  bool empty() const { return b == e; } };
__forceinline bool operator==(const Str881_007BCA60& x, const Str881_007BCA60& y) {
  return x.size() == y.size() && memcmp(x.b, y.b, x.size()) == 0;
}
struct Hd881_007BCA60 { unsigned x; };
struct Ent881_007BCA60 : Hd881_007BCA60, Str881_007BCA60 {};
struct Cur881_007BCA60 { int x; Cur881_007BCA60(int); ~Cur881_007BCA60(); };
typedef std::list<Ent881_007BCA60> L881_007BCA60;
struct Alb881_007BCA60 {
  char p0[0x20]; int m20; char p1[0x74 - 0x24]; L881_007BCA60 lst; Ent881_007BCA60 cur;
  int SaveDescriptionOfFile_007BCA60();
  void set_image_count_text_007BCA60(int, int);
  char GoToGraphic_007BCA60(Ent881_007BCA60*);
  char GoToNextGraphic_007BCA60();
  char GoToPreviousGraphic();
};
#pragma code_seg(".text$007BCA60")
char Alb881_007BCA60::GoToPreviousGraphic()
{
    if (m20 != 0)
    {
        Cur881_007BCA60 cc(0xf);
        int idx = lst.size() - 1;
        if (cur.empty() || lst.empty())
            return GoToNextGraphic_007BCA60();
        SaveDescriptionOfFile_007BCA60();
        L881_007BCA60::reverse_iterator it;
        for (it = lst.rbegin(); it != lst.rend(); ++it)
        {
            Ent881_007BCA60* pe = &*it;
            --idx;
            const Str881_007BCA60* d = pe;
            const Str881_007BCA60* c = &cur;
            if (*c == *d) { ++it; break; }
        }
        if (it == lst.rend())
        {
            if (!lst.empty())
            {
                it = lst.rbegin();
                idx = lst.size() - 1;
            }
        }
        if (it != lst.rend())
        {
            Ent881_007BCA60* e = &*it;
            set_image_count_text_007BCA60(idx, lst.size());
            return GoToGraphic_007BCA60(e);
        }
    }
    return 0;
}
// submitted: wave17-b; model claude-opus-5-5
