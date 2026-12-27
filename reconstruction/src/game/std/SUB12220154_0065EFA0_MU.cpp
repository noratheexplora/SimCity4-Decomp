//@@block 0065EFA0
// Vertex ids are signed 32-bit; "long" because the set insert called here (0046C0E0) is a
// different instantiation from std::set<int>::insert (008FEC39).
#include <list>
#include <set>
#include <hash_map>
struct HeightRange_0065EFA0 {
    float low, high;
    bool Clamp(const HeightRange_0065EFA0 *limits, bool *changed)
    {
        *changed = false;
        if (low < limits->low) { low = limits->low; *changed = true; }
        if (high > limits->high) { high = limits->high; *changed = true; }
        if (high < low)
        {
            if (low - high <= 0.01f)
                high = low;
            else
                return false;
        }
        return true;
    }
};
struct VertexHeight_0065EFA0 { HeightRange_0065EFA0 range; float current, minimum, maximum, preferred; unsigned flags; };
struct VertexPair_0065EFA0 { long a; long b; float low; float high; };
struct cSC4VertexHtConstraintSatisfier_0065EFA0 {
    char pad_0x00[0x28];   // TODO(layout): only the members used here are known
    std::hash_map<long, VertexHeight_0065EFA0> vertices;
    char pad_0x3c[0x4c - 0x3c];
    std::list<VertexPair_0065EFA0> differences;
    bool ApplyHeightToDifferences(long vertex, float height, std::set<long> *changedVertices);
};
#pragma code_seg(".text$0065EFA0")
bool cSC4VertexHtConstraintSatisfier_0065EFA0::ApplyHeightToDifferences(long vertex, float height, std::set<long> *changedVertices)
{
    bool changed;
    std::list<VertexPair_0065EFA0>::iterator it = differences.begin();
    while (it != differences.end())
    {
        HeightRange_0065EFA0 limits;
        const VertexPair_0065EFA0 &difference = *it;
        if (difference.a == vertex)
        {
            limits.high = (difference.low - height) * -0.5f;
            limits.low = (difference.high - height) * -0.5f;
            std::hash_map<long, VertexHeight_0065EFA0>::iterator found = vertices.find(difference.b);
            if (found != vertices.end() && !(*found).second.range.Clamp(&limits, &changed))
                return false;
            if (changed)
                changedVertices->insert(difference.b);
            differences.erase(it++);
        }
        else if (difference.b == vertex)
        {
            limits.low = height * 2 + difference.low;
            limits.high = height * 2 + difference.high;
            std::hash_map<long, VertexHeight_0065EFA0>::iterator found = vertices.find(difference.a);
            if (found != vertices.end() && !(*found).second.range.Clamp(&limits, &changed))
                return false;
            if (changed)
                changedVertices->insert(difference.a);
            differences.erase(it++);
        }
        else
            ++it;
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
