struct cSC4TileNeighborhoodCompact { unsigned bits; unsigned GetEdgeCondition(int i); };
#pragma code_seg(".text$00620DE0")
unsigned cSC4TileNeighborhoodCompact::GetEdgeCondition(int i)
{
    return bits >> (i * 8);
}
#pragma code_seg()
