#include <math.h>
#pragma intrinsic(fabs)
struct G171_FS_0056F480 { char d[0x34]; G171_FS_0056F480 *Copy(const G171_FS_0056F480 *src); };
struct G171_W_0056F480 {
  char pad0[0x1f4]; float x0, y0, z0; char pad1[0x218 - 0x200]; char fsb[0x20];
  char pad2[0x25c - 0x238]; float x1, y1, z1;
  G171_FS_0056F480 *Get(G171_FS_0056F480 *out);
};
#pragma code_seg(".text$0056F480")
G171_FS_0056F480 *G171_W_0056F480::Get(G171_FS_0056F480 *out)
{
  if (fabs(x1 - x0) < 0.0001f && fabs(y1 - y0) < 0.0001f && fabs(z1 - z0) < 0.0001f) {
    out->Copy((G171_FS_0056F480*)((char*)this + 0x218)); return out;
  }
  out->Copy((G171_FS_0056F480*)((char*)this + 0x1e4));
  return out;
}
#pragma code_seg()
