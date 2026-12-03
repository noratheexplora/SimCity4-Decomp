struct G128C_007CBC60_007CBC60_007CBC60 {
  char pad[0x50]; float vx, vy, vz;
  bool Set(const float *v);
};
inline bool G128NaN_007CBC60_007CBC60_007CBC60(float f)
{
    unsigned u = *(unsigned *)&f;
    return (u & 0x7f800000) == 0x7f800000 && (u & 0x7fffff) != 0;
}
#pragma code_seg(".text$007CBC60")
bool G128C_007CBC60_007CBC60_007CBC60::Set(const float *v)
{
    if (G128NaN_007CBC60_007CBC60_007CBC60(v[0]) || G128NaN_007CBC60_007CBC60_007CBC60(v[1]) || G128NaN_007CBC60_007CBC60_007CBC60(v[2])) return false;
    vx = v[0]; vy = v[1]; vz = v[2];
    return true;
}
#pragma code_seg()
