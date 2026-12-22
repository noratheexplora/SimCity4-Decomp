#include <list>
// Limits on the difference of two vertex heights.
struct VertexPair_0065E930 { long a; long b; float low; float high; };
struct cSC4VertexHtConstraintSatisfier_0065E930 {
    char pad_0x00[0x4c];   // TODO(layout): only the members used here are known
    std::list<VertexPair_0065E930> differences;
    bool AddDifference(const VertexPair_0065E930 *limits);
};
#pragma code_seg(".text$0065E930")
bool cSC4VertexHtConstraintSatisfier_0065E930::AddDifference(const VertexPair_0065E930 *limits)
{
    std::list<VertexPair_0065E930>::iterator it;
    for (it = differences.begin(); it != differences.end(); ++it)
    {
        if (it->a == limits->a && it->b == limits->b)
        {
            if (limits->high < it->high) it->high = limits->high;
            if (limits->low > it->low) it->low = limits->low;
            return it->high >= it->low;
        }
    }
    differences.push_back(*limits);
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
