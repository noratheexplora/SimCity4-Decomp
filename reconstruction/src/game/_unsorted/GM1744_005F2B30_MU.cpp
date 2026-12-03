//@@block 005F2B30
// rewrite: SC4QuadGrid-like RemoveElement (swap-with-last removal from every covered cell)
#include <vector>
#include <algorithm>
struct Elem_5F2B_005F2B30 {
    virtual void Destroy(int);
    short ref;
};
struct Model_5F2B_005F2B30 : Elem_5F2B_005F2B30 {
    int x0, y0, x1, y1;
};
struct Cell_5F2B_005F2B30 {
    std::vector<Elem_5F2B_005F2B30 *> items;
    int pad;
};
struct Row_5F2B_005F2B30 { Cell_5F2B_005F2B30 *b, *e, *c; };
struct Grid_5F2B_005F2B30 {
    int count;
    int p4, p8, pc;
    int n;
    Row_5F2B_005F2B30 *rows;
    bool RemoveElement(Model_5F2B_005F2B30 *m);
};
#pragma code_seg(".text$005F2B30")
bool Grid_5F2B_005F2B30::RemoveElement(Model_5F2B_005F2B30 *m)
{
    int x1 = m->x1;
    int x0 = m->x0;
    bool found = false;
    int y0 = m->y0;
    int y1 = m->y1;
    if (x0 < 0)
    {
        x0 = 0;
    }
    if (y0 < 0)
    {
        y0 = 0;
    }
    if (x1 >= n)
    {
        x1 = n - 1;
    }
    if (y1 >= n)
    {
        y1 = n - 1;
    }
    for (int x = x0; x <= x1; x++)
    {
        for (int y = y0; y <= y1; y++)
        {
            Model_5F2B_005F2B30 * c_22 = m;
            found = true;
            std::vector<Elem_5F2B_005F2B30 *> &v = rows[x].b[y].items;
            std::vector<Elem_5F2B_005F2B30 *>::iterator it = std::find(v.begin(), v.end(), c_22);
            if (it != v.end())
            {
                if (--m->ref == 0)
                {
                    m->Destroy(1);
                }
                if (it != v.end() - 1)
                {
                    *it = v.end()[-1];
                }
                v.pop_back();
            }
        }
    }
    if (found)
    {
        --count;
    }
    return found;
}
#pragma code_seg()


