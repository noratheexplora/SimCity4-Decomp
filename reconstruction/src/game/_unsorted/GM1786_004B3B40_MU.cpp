//@@block 004B3B40
#include <vector>
#include <list>
struct Pool4B3_004B3B40 { void FreePage(void *); void Other(void *); };   // 0x90D031, 0x90CFF9
extern Pool4B3_004B3B40 g_Pool4B3_004B3B40;   // 0xB09588
struct Page4B3_004B3B40 { int a, b; void *free; int count; };
struct Node4B3_004B3B40 {
    void *f0;
    std::vector<std::vector<int> > v4;
    std::vector<int> v10;
    std::list<int> l1c;
    char pad[0x54 - 0x20];
    Node4B3_004B3B40 *next;
    void operator delete(void *p)
    {
        Page4B3_004B3B40 *pg = (Page4B3_004B3B40 *)((unsigned)p & 0xffffe000);
        *(void **)p = pg->free;
        int c = pg->count - 1;
        pg->free = p;
        pg->count = c;
        if (c == 0)
            g_Pool4B3_004B3B40.FreePage(pg);
        else if (c == 0x40000045)
            g_Pool4B3_004B3B40.Other(pg);
    }
};
void __cdecl Free4B3_004B3B40(void *);   // 0x5E5620
struct Grid4B3_004B3B40 {
    char pad[0x18];
    Node4B3_004B3B40 **cells;
    int w, h;
    void Remove(Node4B3_004B3B40 *);   // 0x4AFB10
    void Clear();
};
#pragma code_seg(".text$004B3B40")
void Grid4B3_004B3B40::Clear()
{
    int n = h * w;
    for (int i = 0; i < n; i++)
    {
        Node4B3_004B3B40 *p = cells[i];
        while (p)
        {
            Node4B3_004B3B40 *d = p;
            Remove(d);
            p = p->next;
            delete d;
        }
    }
    Free4B3_004B3B40(cells);
    cells = 0;
}
#pragma code_seg()
