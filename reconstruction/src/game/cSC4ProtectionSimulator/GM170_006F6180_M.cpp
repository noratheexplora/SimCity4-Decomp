struct G170N_Row_006F6180 { unsigned char *cells; int a, b; };
struct G170N_Grid_006F6180 { G170N_Row_006F6180 *rows; };
struct G170N_P_006F6180 {
  char pad[0x2c]; int sz;
  bool F006F6180(int r, int c, G170N_Grid_006F6180 *g);
};
#pragma code_seg(".text$006F6180")
bool G170N_P_006F6180::F006F6180(int r, int c, G170N_Grid_006F6180 *g)
{
  for (int y = sz * r; y < (r + 1) * sz; y++) {
    for (int x = sz * c; x < (c + 1) * sz; x++) {
      if (g->rows[y].cells[x] != 0) return true;
    }
  }
  return false;
}
#pragma code_seg()
