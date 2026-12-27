//@@block 0065F180
// Vertex ids are signed 32-bit; "long" because the set insert called here (0046C0E0) is a
// different instantiation from std::set<int>::insert (008FEC39).
#include <list>
#include <set>
#include <hash_map>
struct HeightRange_0065F180 { float low, high; bool Clamp(const HeightRange_0065F180 *limits, bool *changed); };
struct VertexHeight_0065F180 { HeightRange_0065F180 range; float current, minimum, maximum, preferred; unsigned flags; };
struct VertexPair_0065F180 { long a; long b; float low; float high; };
struct cSC4VertexHtConstraintSatisfier_0065F180 {
    char pad_0x00[0x28];   // TODO(layout): only the members used here are known
    std::hash_map<long, VertexHeight_0065F180> vertices;
    char pad_0x3c[0x4c - 0x3c];
    std::list<VertexPair_0065F180> differences;
    bool ClampVertex_0065F180(long vertex, const HeightRange_0065F180 *limits, bool *changed);
    bool ApplyRangeToDifferences(long vertex, const HeightRange_0065F180 *range, std::set<long> *changedVertices);
};
#pragma code_seg(".text$0065F180")
bool cSC4VertexHtConstraintSatisfier_0065F180::ApplyRangeToDifferences(long vertex, const HeightRange_0065F180 *range, std::set<long> *changedVertices)
{
    bool changed;
    std::list<VertexPair_0065F180>::iterator it = differences.begin(), last = differences.end();
    for (; it != last; ++it)
    {
        HeightRange_0065F180 limits;
        const VertexPair_0065F180 &difference = *it;
        if (difference.a == vertex)
        {
            limits.high = (difference.low - range->high) * -0.5f;
            limits.low = (difference.high - range->low) * -0.5f;
            std::hash_map<long, VertexHeight_0065F180>::iterator found = vertices.find(difference.b);
            if (found != vertices.end() && !(*found).second.range.Clamp(&limits, &changed))
                return false;
            if (changed)
                changedVertices->insert(difference.b);
        }
        else if (difference.b == vertex)
        {
            limits.low = range->low * 2 + difference.low;
            limits.high = range->high * 2 + difference.high;
            if (!ClampVertex_0065F180(difference.a, &limits, &changed))
                return false;
            if (changed)
                changedVertices->insert(difference.a);
        }
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
