//@@block 0065FA10
#include <list>
struct HeightRange_0065FA10 { float low, high; };
struct VertexPair_0065FA10 {
    int a; int b; float low; float high;
};
struct VertexTriple_0065FA10 { int a; int b; int c; float offset; };
struct cSC4VertexHtConstraintSatisfier_0065FA10 {
    char pad_0x00[0x44];   // TODO(layout): only the triple list is known here
    std::list<VertexTriple_0065FA10> triples;
    bool AddSum_0065FA10(const VertexPair_0065FA10 *q);          // 0x65E9E0
    bool AddDifference_0065FA10(const VertexPair_0065FA10 *q);   // 0x65E930
    bool ApplyRangeToTriples(int vertex, const HeightRange_0065FA10 *range);
};
#pragma code_seg(".text$0065FA10")
bool cSC4VertexHtConstraintSatisfier_0065FA10::ApplyRangeToTriples(int vertex, const HeightRange_0065FA10 *range)
{
    std::list<VertexTriple_0065FA10>::iterator it = triples.begin(), last = triples.end();
    for (; it != last; ++it)
    {
        VertexPair_0065FA10 difference;
        if (it->a == vertex)
        {
            difference.a = it->c;
            difference.b = it->b;
            difference.low = -it->offset - range->high;
            difference.high = it->offset - range->low;
            if (!AddDifference_0065FA10(&difference))
                return false;
        }
        else if (it->b == vertex)
        {
            VertexPair_0065FA10 sum = { it->a, it->c, range->low * 2 - it->offset, range->high * 2 + it->offset };
            if (!AddSum_0065FA10(&sum))
                return false;
        }
        else if (it->c == vertex)
        {
            difference.a = it->a;
            difference.b = it->b;
            difference.low = -it->offset - range->high;
            difference.high = it->offset - range->low;
            if (!AddDifference_0065FA10(&difference))
                return false;
        }
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
