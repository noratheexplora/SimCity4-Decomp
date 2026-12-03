struct G18Occ { virtual void v0(); virtual void v1(); virtual void Rel(); };
struct G18Set { bool Remove(G18Occ *o); };
struct G18Layer { char pad[0x28]; G18Set *set; char pad2[0xf8]; int count; bool RemoveOccupant(G18Occ *o); };
#pragma code_seg(".text$004E4CA0")
bool G18Layer::RemoveOccupant(G18Occ *o)
{
  if (o && set->Remove(o)) {
    o->Rel();
    count--;
    return true;
  }
  return false;
}
#pragma code_seg()
