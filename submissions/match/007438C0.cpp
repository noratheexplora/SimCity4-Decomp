#include <algorithm>
template <class T> struct SC4Rect { T left, top, right, bottom; };
template <class T> struct SC4Point { T x, y; };
#pragma code_seg(".text$007438C0")
bool GetEdgeSharedWithNeighboringCity(const SC4Rect<int>& city, const SC4Rect<int>& neighbor, SC4Point<int>& first, SC4Point<int>& last)
{
    if (neighbor.right == city.left)
    {
        first.x = last.x = city.left;
        first.y = std::max(neighbor.top, city.top);
        last.y = std::min(neighbor.bottom, city.bottom);
        return true;
    }
    if (neighbor.left == city.right)
    {
        first.x = last.x = city.right;
        first.y = std::max(neighbor.top, city.top);
        last.y = std::min(neighbor.bottom, city.bottom);
        return true;
    }
    if (neighbor.bottom == city.top)
    {
        first.y = last.y = city.top;
        first.x = std::max(neighbor.left, city.left);
        last.x = std::min(neighbor.right, city.right);
        return true;
    }
    if (neighbor.top == city.bottom)
    {
        first.y = last.y = city.bottom;
        first.x = std::max(neighbor.left, city.left);
        last.x = std::min(neighbor.right, city.right);
        return true;
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
