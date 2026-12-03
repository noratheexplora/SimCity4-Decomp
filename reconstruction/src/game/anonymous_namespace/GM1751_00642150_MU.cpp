#include <list>
#include <vector>
void FUN_0090cf63_00642150(void *);
struct Obj642_00642150 {
    int a; std::vector<char> v; int e;
    Obj642_00642150(int n) : e(0) { Init(n); }
    Obj642_00642150(const Obj642_00642150 &o) : e(0) { Copy(o); }
    ~Obj642_00642150() { Clear();  }
    void Init(int n);            // 0x829BC0
    void Copy(const Obj642_00642150 &o);  // 0x63E7C0
    void Clear();                // 0x63DA30
};
struct Parser_00642150 {
    char pad[0x2c];
    std::list<Obj642_00642150> l;
    void FUN_00642150();
};
#pragma code_seg(".text$00642150")
void Parser_00642150::FUN_00642150()
{
    Obj642_00642150 tmp_00642150(100);
    l.push_back(tmp_00642150);
}
#pragma code_seg()
