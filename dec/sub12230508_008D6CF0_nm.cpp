// DRAFT 008D6CF0 clipped 16-bit circle / ring rasterizer on an IGZ-style surface (names inferred).
// DrawCircleRing(surface, left, top, right, unused, color, thickness): the circle is inscribed in the square
// (left, top, right, top + (right - left)).  thickness >= radius fills the square through 0x932670; thickness 1
// draws the 1-pixel midpoint-circle outline; larger thickness draws the ring as clipped horizontal / vertical spans
// (rep stosd/stosw in the original), walking the outer circle first (x per row kept in an 8192-entry stack table),
// then the inner circle.  Built from the Ghidra pseudocode of the function (data), variable names are Ghidra's.
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned int uint;
#define CONCAT22(a, b) (((u32)(u16)(a) << 16) | (u16)(b))

struct d20Surface
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
	virtual int Width();            // slot 9
	virtual int Height();           // slot 10
	virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
	virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20();
	virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25();
	virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
	virtual void v31(); virtual void v32(); virtual void v33();
	virtual u16 *Bits();            // slot 34
	virtual int Pitch();            // slot 35 (bytes)
};
void __cdecl d20FillRect(d20Surface *s, int x0, int y0, int x1, int y1, u32 color);   // 0x932670

#pragma code_seg(".text$008D6CF0")
bool DrawCircleRing(d20Surface *surf, int x0, int y0, int x1, u32 unused, u32 color, uint thickness)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  u16 *puVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  u32 *puVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  u32 *puVar20;
  int iStack_10058;
  int iStack_10054;
  int iStack_10050;
  int iStack_10048;
  int iStack_10044;
  int iStack_10040;
  int iStack_10034;
  int iStack_10028;
  int iStack_10024;
  int iStack_10020;
  int iStack_10014;
  int iStack_10010;
  int iStack_1000c;
  int aiStack_10000 [16383];
  
  iVar4 = (x0 + x1) / 2;
  iVar18 = (y0 - x0) + x1;
  iVar19 = (x1 - x0) / 2;
  iVar1 = iVar19 + y0;
  iVar5 = surf->Width();
  iVar6 = surf->Height();
  if ((uint)(x1 - x0) >> 1 <= thickness) {
    d20FillRect(surf,x0,y0,x1,iVar18,color);
    return true;
  }
  if ((((((thickness == 0) || (0x1000 < x0)) || (x0 < -0x1000)) ||
       (((0x1000 < y0 || (y0 < -0x1000)) ||
        ((0x1000 < x1 || ((x1 < -0x1000 || (0x1000 < iVar18)))))))) || (iVar18 < -0x1000))
     || (x1 < x0)) {
    return false;
  }
  uVar7 = surf->Pitch();
  uVar7 = uVar7 >> 1;
  iVar8 = (int)surf->Bits();
  iVar18 = iVar8 + (iVar6 + -1) * uVar7 * 2;
  iVar2 = iVar8 + (uVar7 * iVar1 + iVar4) * 2;
  iStack_10028 = 1 - iVar19;
  iVar9 = iVar19 - thickness;
  iStack_10058 = 1 - iVar9;
  iStack_10024 = 3;
  iStack_10054 = 3;
  iStack_10020 = iVar19 * -2 + 5;
  iStack_10050 = iVar9 * -2 + 5;
  iStack_10010 = iVar19 * uVar7;
  iStack_10040 = iVar9 * uVar7;
  iVar17 = 0;
  iStack_10048 = 0;
  iStack_10014 = 0;
  iStack_10044 = 0;
  if ((((iVar4 + iVar19 >= 0) && (iVar4 + iVar19 < iVar5)) && (iVar1 >= 0)) && (iVar1 < iVar6)) {
    *(u16 *)(iVar19 * 2 + iVar2) = (u16)color;
  }
  if (((iVar4 - iVar19 >= 0) && (iVar4 - iVar19 < iVar5)) && ((iVar1 >= 0 && (iVar1 < iVar6)))) {
    *(u16 *)(iVar2 + iVar19 * -2) = (u16)color;
  }
  if ((iVar4 >= 0) && (iVar4 < iVar5)) {
    if ((iVar1 - iVar19 >= 0) && (iVar1 - iVar19 < iVar6)) {
      *(u16 *)(iVar2 + iStack_10010 * -2) = (u16)color;
    }
    if ((iVar19 + iVar1 >= 0) && (iVar19 + iVar1 < iVar6)) {
      *(u16 *)(iVar2 + iStack_10010 * 2) = (u16)color;
    }
  }
  if (thickness == 1) {
    if (0 < iVar19) {
      do {
        iStack_10014 = iStack_10014 + uVar7;
        iVar17 = iVar17 + 1;
        if (iStack_10028 < 0) {
          iVar9 = iStack_10020 + 2;
          iVar18 = iStack_10024;
        }
        else {
          iVar19 = iVar19 + -1;
          iStack_10010 = iStack_10010 - uVar7;
          iVar9 = iStack_10020 + 4;
          iVar18 = iStack_10020;
        }
        iStack_10020 = iVar9;
        iStack_10024 = iStack_10024 + 2;
        iStack_10028 = iStack_10028 + iVar18;
        iVar18 = -iVar17;
        iVar9 = iVar18 + iVar4;
        if ((((iVar9 >= 0) && (iVar9 < iVar5)) && (iVar1 - iVar19 >= 0)) && (iVar1 - iVar19 < iVar6)
           ) {
          *(u16 *)(iVar2 + (iStack_10010 + iVar17) * -2) = (u16)color;
        }
        iVar8 = iVar17 + iVar4;
        if (((iVar8 >= 0) && (iVar8 < iVar5)) && ((iVar1 - iVar19 >= 0 && (iVar1 - iVar19 < iVar6)))
           ) {
          *(u16 *)(iVar2 + (iVar17 - iStack_10010) * 2) = (u16)color;
        }
        iVar12 = iVar4 + iVar19;
        if (((iVar12 >= 0) && (iVar12 < iVar5)) &&
           ((iVar18 + iVar1 >= 0 && (iVar18 + iVar1 < iVar6)))) {
          *(u16 *)(iVar2 + (iVar19 - iStack_10014) * 2) = (u16)color;
        }
        if ((((iVar12 >= 0) && (iVar12 < iVar5)) && (iVar17 + iVar1 >= 0)) &&
           (iVar17 + iVar1 < iVar6)) {
          *(u16 *)(iVar2 + (iStack_10014 + iVar19) * 2) = (u16)color;
        }
        if (((iVar8 >= 0) && (iVar8 < iVar5)) && ((iVar1 + iVar19 >= 0 && (iVar1 + iVar19 < iVar6)))
           ) {
          *(u16 *)(iVar2 + (iStack_10010 + iVar17) * 2) = (u16)color;
        }
        if (((iVar9 >= 0) && (iVar9 < iVar5)) && ((iVar19 + iVar1 >= 0 && (iVar19 + iVar1 < iVar6)))
           ) {
          *(u16 *)(iVar2 + (iStack_10010 - iVar17) * 2) = (u16)color;
        }
        iVar9 = iVar4 - iVar19;
        if ((((iVar9 >= 0) && (iVar9 < iVar5)) && (iVar1 + iVar17 >= 0)) && (iVar1 + iVar17 < iVar6)
           ) {
          *(u16 *)(iVar2 + (iStack_10014 - iVar19) * 2) = (u16)color;
        }
        if (((iVar9 >= 0) && (iVar9 < iVar5)) && ((iVar1 + iVar18 >= 0 && (iVar1 + iVar18 < iVar6)))
           ) {
          *(u16 *)(iVar2 + (iStack_10014 + iVar19) * -2) = (u16)color;
        }
      } while (iVar17 < iVar19);
    }
    return true;
  }
  if (iVar9 < iVar19) {
    iVar17 = 0;
    do {
      iVar12 = iVar17 + 1;
      if (iVar19 <= iVar12) {
        if (iVar9 < iVar19) {
          iStack_10014 = iStack_10014 + uVar7;
          iVar17 = iVar17 + 1;
          goto joined_r0x008d75af;
        }
        break;
      }
      iStack_10014 = iStack_10014 + uVar7;
      if (iStack_10028 < 0) {
        iStack_10028 = iStack_10028 + iStack_10024;
        iStack_10020 = iStack_10020 + 2;
      }
      else {
        iStack_10028 = iStack_10028 + iStack_10020;
        iStack_10020 = iStack_10020 + 4;
        iStack_10010 = iStack_10010 - uVar7;
        iVar19 = iVar19 + -1;
        iVar10 = iVar4 - iVar12;
        iVar17 = iStack_10010;
        iVar15 = iVar12;
        if (((iVar10 < 0) || (iVar5 <= iVar10)) ||
           ((iVar1 - iVar19 < 0 || (iVar6 <= iVar1 - iVar19)))) {
          if ((((iVar12 + iVar4 >= 0) && (iVar12 + iVar4 < iVar5)) && (iVar1 - iVar19 >= 0)) &&
             (iVar3 = iVar4, iVar1 - iVar19 < iVar6)) goto LAB_008d72a7;
        }
        else {
          iVar3 = iVar12;
          if ((iVar12 + iVar4 < 0) || (iVar5 <= iVar12 + iVar4)) {
            iVar17 = iVar4;
            iVar15 = iVar5 - iStack_10010;
          }
LAB_008d72a7:
          puVar16 = (u32 *)(iVar2 + (iStack_10010 + iVar3) * -2);
          puVar20 = (u32 *)(iVar2 + (iVar15 - iVar17) * 2);
          if (puVar16 <= puVar20) {
            uVar13 = ((uint)((int)puVar20 - (int)puVar16) >> 1) + 1;
            for (uVar14 = uVar13 >> 1; uVar14 != 0; uVar14 = uVar14 - 1) {
              *puVar16 = CONCAT22((u16)color,(u16)color);
              puVar16 = puVar16 + 1;
            }
            for (uVar13 = (uint)((uVar13 & 1) != 0); uVar13 != 0; uVar13 = uVar13 - 1) {
              *(u16 *)puVar16 = (u16)color;
              puVar16 = (u32 *)((int)puVar16 + 2);
            }
          }
        }
        iVar17 = iVar19 + iVar4;
        if (iVar17 >= 0) {
          if (((iVar17 < iVar5) && (iVar1 - iVar12 >= 0)) && (iVar1 - iVar12 < iVar6)) {
            if ((iVar1 + iVar12 < 0) || (iVar6 <= iVar1 + iVar12)) {
              for (puVar11 = (u16 *)(iVar2 + (iVar19 - iStack_10014) * 2);
                  puVar11 <= (u16 *)(iVar18 + iVar17 * 2); puVar11 = puVar11 + uVar7) {
                *puVar11 = (u16)color;
              }
            }
            else {
              for (puVar11 = (u16 *)(iVar2 + (iVar19 - iStack_10014) * 2);
                  puVar11 <= (u16 *)(iVar2 + (iStack_10014 + iVar19) * 2);
                  puVar11 = puVar11 + uVar7) {
                *puVar11 = (u16)color;
              }
            }
          }
          else if ((((iVar17 >= 0) && (iVar17 < iVar5)) && (iVar1 + iVar12 >= 0)) &&
                  (iVar1 + iVar12 < iVar6)) {
            for (puVar11 = (u16 *)(iVar8 + iVar17 * 2);
                puVar11 <= (u16 *)(iVar2 + (iStack_10014 + iVar19) * 2);
                puVar11 = puVar11 + uVar7) {
              *puVar11 = (u16)color;
            }
          }
        }
        if (((iVar12 + iVar4 < 0) || (iVar5 <= iVar12 + iVar4)) ||
           ((iVar1 + iVar19 < 0 || (iVar6 <= iVar1 + iVar19)))) {
          if ((((iVar10 >= 0) && (iVar10 < iVar5)) && (iVar19 + iVar1 >= 0)) &&
             (iVar19 + iVar1 < iVar6)) {
            for (puVar11 = (u16 *)(iVar2 + (iStack_10010 + (iVar5 - iVar4)) * 2);
                (u16 *)(iVar2 + (iStack_10010 - iVar12) * 2) <= puVar11;
                puVar11 = puVar11 + -1) {
              *puVar11 = (u16)color;
            }
          }
        }
        else if ((iVar10 < 0) || (iVar5 <= iVar10)) {
          for (puVar11 = (u16 *)(iVar2 + (iStack_10010 + iVar12) * 2);
              (u16 *)(iVar2 + (iStack_10010 - iVar4) * 2) <= puVar11; puVar11 = puVar11 + -1)
          {
            *puVar11 = (u16)color;
          }
        }
        else {
          for (puVar11 = (u16 *)(iVar2 + (iStack_10010 + iVar12) * 2);
              (u16 *)(iVar2 + (iStack_10010 - iVar12) * 2) <= puVar11; puVar11 = puVar11 + -1
              ) {
            *puVar11 = (u16)color;
          }
        }
        iVar17 = iVar4 - iVar19;
        if (((iVar17 < 0) || (iVar5 <= iVar17)) ||
           ((iVar12 + iVar1 < 0 || (iVar6 <= iVar12 + iVar1)))) {
          if ((((iVar17 >= 0) && (iVar17 < iVar5)) && (iVar1 - iVar12 >= 0)) &&
             (iVar1 - iVar12 < iVar6)) {
            for (puVar11 = (u16 *)(iVar18 + iVar17 * 2);
                (u16 *)(iVar2 + (iStack_10014 + iVar19) * -2) <= puVar11;
                puVar11 = puVar11 + -uVar7) {
              *puVar11 = (u16)color;
            }
          }
        }
        else if ((iVar1 - iVar12 < 0) || (iVar6 <= iVar1 - iVar12)) {
          for (puVar11 = (u16 *)(iVar2 + (iStack_10014 - iVar19) * 2);
              (u16 *)(iVar8 + iVar17 * 2) <= puVar11; puVar11 = puVar11 + -uVar7) {
            *puVar11 = (u16)color;
          }
        }
        else {
          for (puVar11 = (u16 *)(iVar2 + (iStack_10014 - iVar19) * 2);
              (u16 *)(iVar2 + (iStack_10014 + iVar19) * -2) <= puVar11;
              puVar11 = puVar11 + -uVar7) {
            *puVar11 = (u16)color;
          }
        }
      }
      iStack_10024 = iStack_10024 + 2;
      iVar17 = iVar12;
    } while (iVar9 < iVar19);
  }
  iVar12 = iVar17 + 1;
  if (iVar17 + 1 < iVar19) {
    do {
      iVar17 = iVar12;
      iStack_10014 = iStack_10014 + uVar7;
      if (iStack_10028 < 0) {
        iVar15 = iStack_10020 + 2;
        iStack_10020 = iStack_10024;
      }
      else {
        iVar15 = iStack_10020 + 4;
        iVar19 = iVar19 + -1;
        aiStack_10000[iVar19 * 2] = iVar17;
        aiStack_10000[iVar19 * 2 + 1] = iStack_10014;
      }
      iStack_10024 = iStack_10024 + 2;
      iStack_10028 = iStack_10028 + iStack_10020;
      iVar12 = iVar17 + 1;
      iStack_10020 = iVar15;
    } while (iVar17 + 1 < iVar19);
  }
  while (iVar17 + 1 < iVar9) {
    iStack_10048 = iStack_10048 + 1;
    iStack_10044 = iStack_10044 + uVar7;
    if (iStack_10058 < 0) {
      iStack_10058 = iStack_10058 + iStack_10054;
      iStack_10050 = iStack_10050 + 2;
    }
    else {
      iStack_10058 = iStack_10058 + iStack_10050;
      iStack_10050 = iStack_10050 + 4;
      iVar9 = iVar9 + -1;
      iStack_10040 = iStack_10040 - uVar7;
      iVar19 = aiStack_10000[iVar9 * 2];
      iVar12 = iVar4 - iVar19;
      if (((iVar12 < 0) || (iVar5 <= iVar12)) || ((iVar1 - iVar9 < 0 || (iVar6 <= iVar1 - iVar9))))
      {
        iStack_1000c = iVar4 - iStack_10048;
        if ((((iStack_1000c >= 0) && (iStack_1000c < iVar5)) && (iVar1 - iVar9 >= 0)) &&
           (iVar15 = iVar4, iVar1 - iVar9 < iVar6)) goto LAB_008d7a44;
      }
      else {
        iStack_1000c = iVar4 - iStack_10048;
        iVar15 = iVar19;
        if ((iStack_1000c < 0) || (iVar5 <= iStack_1000c)) {
          iVar10 = ((iVar5 - iStack_10040) - iVar4) * 2;
        }
        else {
LAB_008d7a44:
          iVar10 = (iStack_10040 + iStack_10048) * -2;
        }
        puVar20 = (u32 *)(iVar2 + (iStack_10040 + iVar15) * -2);
        if (puVar20 <= (u32 *)(iVar2 + iVar10)) {
          uVar13 = ((uint)((iVar2 + iVar10) - (int)puVar20) >> 1) + 1;
          for (uVar14 = uVar13 >> 1; uVar14 != 0; uVar14 = uVar14 - 1) {
            *puVar20 = CONCAT22((u16)color,(u16)color);
            puVar20 = puVar20 + 1;
          }
          for (uVar13 = (uint)((uVar13 & 1) != 0); uVar13 != 0; uVar13 = uVar13 - 1) {
            *(u16 *)puVar20 = (u16)color;
            puVar20 = (u32 *)((int)puVar20 + 2);
          }
        }
      }
      iVar15 = iStack_10048 + iVar4;
      if (((iVar15 < 0) || (iVar5 <= iVar15)) || ((iVar1 - iVar9 < 0 || (iVar6 <= iVar1 - iVar9))))
      {
        if ((((iVar4 + iVar19 >= 0) && (iVar4 + iVar19 < iVar5)) && (iVar1 - iVar9 >= 0)) &&
           (iVar1 - iVar9 < iVar6)) {
          puVar20 = (u32 *)(iVar2 + (iStack_10040 + iVar4) * -2);
          puVar16 = (u32 *)(iVar2 + (iVar19 - iStack_10040) * 2);
          goto LAB_008d7b10;
        }
      }
      else {
        if ((iVar4 + iVar19 < 0) || (iVar5 <= iVar4 + iVar19)) {
          puVar20 = (u32 *)(iVar2 + (iStack_10048 - iStack_10040) * 2);
          puVar16 = (u32 *)(iVar2 + ((iVar5 - iStack_10040) - iVar4) * 2);
        }
        else {
          puVar20 = (u32 *)(iVar2 + (iStack_10048 - iStack_10040) * 2);
          puVar16 = (u32 *)(iVar2 + (iVar19 - iStack_10040) * 2);
        }
LAB_008d7b10:
        if (puVar20 <= puVar16) {
          uVar13 = ((uint)((int)puVar16 - (int)puVar20) >> 1) + 1;
          for (uVar14 = uVar13 >> 1; uVar14 != 0; uVar14 = uVar14 - 1) {
            *puVar20 = CONCAT22((u16)color,(u16)color);
            puVar20 = puVar20 + 1;
          }
          for (uVar13 = (uint)((uVar13 & 1) != 0); uVar13 != 0; uVar13 = uVar13 - 1) {
            *(u16 *)puVar20 = (u16)color;
            puVar20 = (u32 *)((int)puVar20 + 2);
          }
        }
      }
      iStack_10034 = iVar4 + iVar19;
      iVar10 = iVar9 + iVar4;
      if (iVar10 < 0) {
LAB_008d7ccf:
        if ((((iVar10 >= 0) && (iVar10 < iVar5)) && (-1 < aiStack_10000[iVar9 * 2] + iVar1)) &&
           (aiStack_10000[iVar9 * 2] + iVar1 < iVar6)) {
          iVar19 = aiStack_10000[iVar9 * 2 + 1];
          for (puVar11 = (u16 *)(iVar8 + iVar10 * 2);
              puVar11 <= (u16 *)(iVar2 + (iVar19 + iVar9) * 2); puVar11 = puVar11 + uVar7) {
            *puVar11 = (u16)color;
          }
        }
      }
      else {
        if (((iVar10 < iVar5) && (iVar1 - iVar19 >= 0)) && (iVar1 - iVar19 < iVar6)) {
          if ((iVar1 - iStack_10048 < 0) || (iVar6 <= iVar1 - iStack_10048)) {
            for (puVar11 = (u16 *)(iVar2 + (iVar9 - aiStack_10000[iVar9 * 2 + 1]) * 2);
                puVar11 <= (u16 *)(iVar18 + iVar10 * 2); puVar11 = puVar11 + uVar7) {
              *puVar11 = (u16)color;
            }
          }
          else {
            for (puVar11 = (u16 *)(iVar2 + (iVar9 - aiStack_10000[iVar9 * 2 + 1]) * 2);
                puVar11 <= (u16 *)(iVar2 + (iVar9 - iStack_10044) * 2);
                puVar11 = puVar11 + uVar7) {
              *puVar11 = (u16)color;
            }
          }
        }
        else {
          if (iVar10 < 0) goto LAB_008d7ccf;
          if (((iVar10 < iVar5) && (iVar1 - iStack_10048 >= 0)) && (iVar1 - iStack_10048 < iVar6)) {
            for (puVar11 = (u16 *)(iVar8 + iVar10 * 2);
                puVar11 <= (u16 *)(iVar2 + (iVar9 - iStack_10044) * 2);
                puVar11 = puVar11 + uVar7) {
              *puVar11 = (u16)color;
            }
          }
        }
        if (((iVar10 < 0) || (iVar5 <= iVar10)) ||
           ((iStack_10048 + iVar1 < 0 || (iVar6 <= iStack_10048 + iVar1)))) goto LAB_008d7ccf;
        if ((aiStack_10000[iVar9 * 2] + iVar1 < 0) || (iVar6 <= aiStack_10000[iVar9 * 2] + iVar1)) {
          for (puVar11 = (u16 *)(iVar2 + (iStack_10044 + iVar9) * 2);
              puVar11 <= (u16 *)(iVar18 + iVar10 * 2); puVar11 = puVar11 + uVar7) {
            *puVar11 = (u16)color;
          }
        }
        else {
          iVar19 = aiStack_10000[iVar9 * 2 + 1];
          for (puVar11 = (u16 *)(iVar2 + (iStack_10044 + iVar9) * 2);
              puVar11 <= (u16 *)(iVar2 + (iVar19 + iVar9) * 2); puVar11 = puVar11 + uVar7) {
            *puVar11 = (u16)color;
          }
        }
      }
      if (((iStack_10034 < 0) || (iVar5 <= iStack_10034)) ||
         ((iVar9 + iVar1 < 0 || (iVar6 <= iVar9 + iVar1)))) {
        if ((((iVar15 >= 0) && (iVar15 < iVar5)) && (iVar9 + iVar1 >= 0)) && (iVar9 + iVar1 < iVar6)
           ) {
          for (puVar11 = (u16 *)(iVar2 + (iStack_10040 - iVar4) * 2);
              (u16 *)(iVar2 + (iStack_10048 + iStack_10040) * 2) <= puVar11;
              puVar11 = puVar11 + -1) {
            *puVar11 = (u16)color;
          }
        }
      }
      else if ((iVar15 < 0) || (iVar5 <= iVar15)) {
        for (puVar11 = (u16 *)(iVar2 + (aiStack_10000[iVar9 * 2] + iStack_10040) * 2);
            (u16 *)(iVar2 + (iStack_10040 - iVar4) * 2) <= puVar11; puVar11 = puVar11 + -1) {
          *puVar11 = (u16)color;
        }
      }
      else {
        for (puVar11 = (u16 *)(iVar2 + (aiStack_10000[iVar9 * 2] + iStack_10040) * 2);
            (u16 *)(iVar2 + (iStack_10048 + iStack_10040) * 2) <= puVar11;
            puVar11 = puVar11 + -1) {
          *puVar11 = (u16)color;
        }
      }
      if (((iStack_1000c < 0) || (iVar5 <= iStack_1000c)) ||
         ((iVar9 + iVar1 < 0 || (iVar6 <= iVar9 + iVar1)))) {
        if ((((iVar12 >= 0) && (iVar12 < iVar5)) && (iVar9 + iVar1 >= 0)) && (iVar9 + iVar1 < iVar6)
           ) {
          iVar19 = aiStack_10000[iVar9 * 2];
          for (puVar11 = (u16 *)(iVar2 + ((iStack_10040 - iVar4) + iVar5) * 2);
              (u16 *)(iVar2 + (iStack_10040 - iVar19) * 2) <= puVar11; puVar11 = puVar11 + -1
              ) {
            *puVar11 = (u16)color;
          }
        }
      }
      else if ((iVar12 < 0) || (iVar5 <= iVar12)) {
        for (puVar11 = (u16 *)(iVar2 + (iStack_10040 - iStack_10048) * 2);
            (u16 *)(iVar2 + (iStack_10040 - iVar4) * 2) <= puVar11; puVar11 = puVar11 + -1) {
          *puVar11 = (u16)color;
        }
      }
      else {
        iVar19 = aiStack_10000[iVar9 * 2];
        for (puVar11 = (u16 *)(iVar2 + (iStack_10040 - iStack_10048) * 2);
            (u16 *)(iVar2 + (iStack_10040 - iVar19) * 2) <= puVar11; puVar11 = puVar11 + -1)
        {
          *puVar11 = (u16)color;
        }
      }
      iVar19 = iVar4 - iVar9;
      if (((iVar19 < 0) || (iVar5 <= iVar19)) ||
         ((aiStack_10000[iVar9 * 2] + iVar1 < 0 || (iVar6 <= aiStack_10000[iVar9 * 2] + iVar1)))) {
        if (iVar19 < 0) goto LAB_008d8069;
        if (((iVar19 < iVar5) && (iStack_10048 + iVar1 >= 0)) && (iStack_10048 + iVar1 < iVar6)) {
          for (puVar11 = (u16 *)(iVar18 + iVar19 * 2);
              (u16 *)(iVar2 + (iStack_10044 - iVar9) * 2) <= puVar11;
              puVar11 = puVar11 + -uVar7) {
            *puVar11 = (u16)color;
          }
        }
      }
      else if ((iStack_10048 + iVar1 < 0) || (iVar6 <= iStack_10048 + iVar1)) {
        for (puVar11 = (u16 *)(iVar2 + (aiStack_10000[iVar9 * 2 + 1] - iVar9) * 2);
            (u16 *)(iVar8 + iVar19 * 2) <= puVar11; puVar11 = puVar11 + -uVar7) {
          *puVar11 = (u16)color;
        }
      }
      else {
        for (puVar11 = (u16 *)(iVar2 + (aiStack_10000[iVar9 * 2 + 1] - iVar9) * 2);
            (u16 *)(iVar2 + (iStack_10044 - iVar9) * 2) <= puVar11;
            puVar11 = puVar11 + -uVar7) {
          *puVar11 = (u16)color;
        }
      }
      if (iVar19 >= 0) {
        if (((iVar19 < iVar5) && (iVar1 - iStack_10048 >= 0)) && (iVar1 - iStack_10048 < iVar6)) {
          if ((iVar1 - aiStack_10000[iVar9 * 2] < 0) || (iVar6 <= iVar1 - aiStack_10000[iVar9 * 2]))
          {
            for (puVar11 = (u16 *)(iVar2 + (iStack_10044 + iVar9) * -2);
                (u16 *)(iVar8 + iVar19 * 2) <= puVar11; puVar11 = puVar11 + -uVar7) {
              *puVar11 = (u16)color;
            }
          }
          else {
            iVar19 = aiStack_10000[iVar9 * 2 + 1];
            for (puVar11 = (u16 *)(iVar2 + (iStack_10044 + iVar9) * -2);
                (u16 *)(iVar2 + (iVar19 + iVar9) * -2) <= puVar11; puVar11 = puVar11 + -uVar7
                ) {
              *puVar11 = (u16)color;
            }
          }
        }
        else if ((((iVar19 >= 0) && (iVar19 < iVar5)) && (-1 < iVar1 - aiStack_10000[iVar9 * 2])) &&
                (iVar1 - aiStack_10000[iVar9 * 2] < iVar6)) {
          iVar12 = aiStack_10000[iVar9 * 2 + 1];
          for (puVar11 = (u16 *)(iVar18 + iVar19 * 2);
              (u16 *)(iVar2 + (iVar12 + iVar9) * -2) <= puVar11; puVar11 = puVar11 + -uVar7)
          {
            *puVar11 = (u16)color;
          }
        }
      }
    }
LAB_008d8069:
    iStack_10054 = iStack_10054 + 2;
  }
LAB_008d78f7:
  if (iStack_10048 <= iVar9) {
    do {
      iStack_10048 = iStack_10048 + 1;
      iStack_10044 = iStack_10044 + uVar7;
      if (iStack_10058 < 0) {
        iStack_10058 = iStack_10058 + iStack_10054;
        iStack_10050 = iStack_10050 + 2;
      }
      else {
        iStack_10058 = iStack_10058 + iStack_10050;
        iStack_10050 = iStack_10050 + 4;
        iStack_10040 = iStack_10040 - uVar7;
        iVar9 = iVar9 + -1;
        iVar19 = iVar4 - iVar9;
        if (((iVar19 < 0) || (iVar5 <= iVar19)) || ((iVar1 - iVar9 < 0 || (iVar6 <= iVar1 - iVar9)))
           ) {
          iStack_1000c = iVar4 - iStack_10048;
          if ((((iStack_1000c >= 0) && (iStack_1000c < iVar5)) && (iVar1 - iVar9 >= 0)) &&
             (iVar17 = iVar4, iVar1 - iVar9 < iVar6)) goto LAB_008d8154;
        }
        else {
          iStack_1000c = iVar4 - iStack_10048;
          iVar17 = iVar9;
          if ((iStack_1000c < 0) || (iVar5 <= iStack_1000c)) {
            iVar12 = ((iVar5 - iStack_10040) - iVar4) * 2;
          }
          else {
LAB_008d8154:
            iVar12 = (iStack_10040 + iStack_10048) * -2;
          }
          puVar20 = (u32 *)(iVar2 + (iStack_10040 + iVar17) * -2);
          if (puVar20 <= (u32 *)(iVar2 + iVar12)) {
            uVar13 = ((uint)((iVar2 + iVar12) - (int)puVar20) >> 1) + 1;
            for (uVar14 = uVar13 >> 1; uVar14 != 0; uVar14 = uVar14 - 1) {
              *puVar20 = CONCAT22((u16)color,(u16)color);
              puVar20 = puVar20 + 1;
            }
            for (uVar13 = (uint)((uVar13 & 1) != 0); uVar13 != 0; uVar13 = uVar13 - 1) {
              *(u16 *)puVar20 = (u16)color;
              puVar20 = (u32 *)((int)puVar20 + 2);
            }
          }
        }
        iVar17 = iStack_10048 + iVar4;
        if (((iVar17 < 0) || (iVar5 <= iVar17)) || ((iVar1 - iVar9 < 0 || (iVar6 <= iVar1 - iVar9)))
           ) {
          if (iVar9 + iVar4 >= 0) {
            if (((iVar9 + iVar4 < iVar5) && (iVar1 - iVar9 >= 0)) && (iVar1 - iVar9 < iVar6)) {
              iVar12 = (iVar4 + iStack_10040) * -2;
              goto LAB_008d8216;
            }
            goto LAB_008d8241;
          }
        }
        else {
          if ((iVar9 + iVar4 < 0) || (iVar5 <= iVar9 + iVar4)) {
            iVar12 = (iStack_10048 - iStack_10040) * 2;
            iVar15 = (iVar5 - iStack_10040) - iVar4;
          }
          else {
            iVar12 = (iStack_10048 - iStack_10040) * 2;
LAB_008d8216:
            iVar15 = iVar9 - iStack_10040;
          }
          puVar16 = (u32 *)(iVar2 + iVar15 * 2);
          puVar20 = (u32 *)(iVar2 + iVar12);
          if (puVar20 <= puVar16) {
            uVar13 = ((uint)((int)puVar16 - (int)puVar20) >> 1) + 1;
            for (uVar14 = uVar13 >> 1; uVar14 != 0; uVar14 = uVar14 - 1) {
              *puVar20 = CONCAT22((u16)color,(u16)color);
              puVar20 = puVar20 + 1;
            }
            for (uVar13 = (uint)((uVar13 & 1) != 0); uVar13 != 0; uVar13 = uVar13 - 1) {
              *(u16 *)puVar20 = (u16)color;
              puVar20 = (u32 *)((int)puVar20 + 2);
            }
          }
LAB_008d8241:
          iVar12 = iVar9 + iVar4;
          if (iVar12 >= 0) {
            if (((iVar12 < iVar5) && (iVar1 - iVar9 >= 0)) && (iVar1 - iVar9 < iVar6)) {
              if ((iVar1 - iStack_10048 < 0) || (iVar6 <= iVar1 - iStack_10048)) {
                for (puVar11 = (u16 *)(iVar2 + (iVar9 - iStack_10040) * 2);
                    puVar11 <= (u16 *)(iVar18 + iVar12 * 2); puVar11 = puVar11 + uVar7) {
                  *puVar11 = (u16)color;
                }
              }
              else {
                for (puVar11 = (u16 *)(iVar2 + (iVar9 - iStack_10040) * 2);
                    puVar11 <= (u16 *)(iVar2 + (iVar9 - iStack_10044) * 2);
                    puVar11 = puVar11 + uVar7) {
                  *puVar11 = (u16)color;
                }
              }
            }
            else {
              if (iVar12 < 0) goto LAB_008d8402;
              if (((iVar12 < iVar5) && (iVar1 - iStack_10048 >= 0)) &&
                 (iVar1 - iStack_10048 < iVar6)) {
                for (puVar11 = (u16 *)(iVar8 + iVar12 * 2);
                    puVar11 <= (u16 *)(iVar2 + (iVar9 - iStack_10044) * 2);
                    puVar11 = puVar11 + uVar7) {
                  *puVar11 = (u16)color;
                }
              }
            }
            if (iVar12 >= 0) {
              if (((iVar12 < iVar5) && (iStack_10048 + iVar1 >= 0)) &&
                 (iStack_10048 + iVar1 < iVar6)) {
                if ((iVar9 + iVar1 < 0) || (iVar6 <= iVar9 + iVar1)) {
                  for (puVar11 = (u16 *)(iVar2 + (iStack_10044 + iVar9) * 2);
                      puVar11 <= (u16 *)(iVar18 + iVar12 * 2); puVar11 = puVar11 + uVar7) {
                    *puVar11 = (u16)color;
                  }
                }
                else {
                  for (puVar11 = (u16 *)(iVar2 + (iStack_10044 + iVar9) * 2);
                      puVar11 <= (u16 *)(iVar2 + (iStack_10040 + iVar9) * 2);
                      puVar11 = puVar11 + uVar7) {
                    *puVar11 = (u16)color;
                  }
                }
              }
              else if ((((iVar12 >= 0) && (iVar12 < iVar5)) && (iVar1 + iVar9 >= 0)) &&
                      (iVar1 + iVar9 < iVar6)) {
                for (puVar11 = (u16 *)(iVar8 + iVar12 * 2);
                    puVar11 <= (u16 *)(iVar2 + (iStack_10040 + iVar9) * 2);
                    puVar11 = puVar11 + uVar7) {
                  *puVar11 = (u16)color;
                }
              }
            }
          }
        }
LAB_008d8402:
        if (((iVar9 + iVar4 < 0) || (iVar5 <= iVar9 + iVar4)) ||
           ((iVar1 + iVar9 < 0 || (iVar6 <= iVar1 + iVar9)))) {
          if ((((iVar17 >= 0) && (iVar17 < iVar5)) && (iVar1 + iVar9 >= 0)) &&
             (iVar1 + iVar9 < iVar6)) {
            for (puVar11 = (u16 *)(iVar2 + (iStack_10040 - iVar4) * 2);
                (u16 *)(iVar2 + (iStack_10048 + iStack_10040) * 2) <= puVar11;
                puVar11 = puVar11 + -1) {
              *puVar11 = (u16)color;
            }
          }
        }
        else if ((iVar17 < 0) || (iVar5 <= iVar17)) {
          for (puVar11 = (u16 *)(iVar2 + (iStack_10040 + iVar9) * 2);
              (u16 *)(iVar2 + ((iStack_10040 - iVar4) + iVar5) * 2) <= puVar11;
              puVar11 = puVar11 + -1) {
            *puVar11 = (u16)color;
          }
        }
        else {
          for (puVar11 = (u16 *)(iVar2 + (iStack_10040 + iVar9) * 2);
              (u16 *)(iVar2 + (iStack_10048 + iStack_10040) * 2) <= puVar11;
              puVar11 = puVar11 + -1) {
            *puVar11 = (u16)color;
          }
        }
        if (((iStack_1000c < 0) || (iVar5 <= iStack_1000c)) ||
           ((iVar1 + iVar9 < 0 || (iVar6 <= iVar1 + iVar9)))) {
          if (iVar19 < 0) goto LAB_008d8739;
          if (((iVar19 < iVar5) && (iVar1 + iVar9 >= 0)) && (iVar1 + iVar9 < iVar6)) {
            for (puVar11 = (u16 *)(iVar2 + (iStack_10040 - iVar4) * 2);
                (u16 *)(iVar2 + (iStack_10040 - iVar9) * 2) <= puVar11;
                puVar11 = puVar11 + -1) {
              *puVar11 = (u16)color;
            }
          }
        }
        else if ((iVar19 < 0) || (iVar5 <= iVar19)) {
          for (puVar11 = (u16 *)(iVar2 + (iStack_10040 - iStack_10048) * 2);
              (u16 *)(iVar2 + ((iStack_10040 - iVar4) + iVar5) * 2) <= puVar11;
              puVar11 = puVar11 + -1) {
            *puVar11 = (u16)color;
          }
        }
        else {
          for (puVar11 = (u16 *)(iVar2 + (iStack_10040 - iStack_10048) * 2);
              (u16 *)(iVar2 + (iStack_10040 - iVar9) * 2) <= puVar11; puVar11 = puVar11 + -1)
          {
            *puVar11 = (u16)color;
          }
        }
        if (iVar19 >= 0) {
          if (((iVar19 < iVar5) && (iVar9 + iVar1 >= 0)) && (iVar9 + iVar1 < iVar6)) {
            if ((iStack_10048 + iVar1 < 0) || (iVar6 <= iStack_10048 + iVar1)) {
              for (puVar11 = (u16 *)(iVar2 + (iStack_10040 - iVar9) * 2);
                  (u16 *)(iVar8 + iVar19 * 2) <= puVar11; puVar11 = puVar11 + -uVar7) {
                *puVar11 = (u16)color;
              }
            }
            else {
              for (puVar11 = (u16 *)(iVar2 + (iStack_10040 - iVar9) * 2);
                  (u16 *)(iVar2 + (iStack_10044 - iVar9) * 2) <= puVar11;
                  puVar11 = puVar11 + -uVar7) {
                *puVar11 = (u16)color;
              }
            }
          }
          else {
            if (iVar19 < 0) goto LAB_008d8739;
            if (((iVar19 < iVar5) && (iVar1 + iStack_10048 >= 0)) && (iVar1 + iStack_10048 < iVar6))
            {
              for (puVar11 = (u16 *)(iVar18 + iVar19 * 2);
                  (u16 *)(iVar2 + (iStack_10044 - iVar9) * 2) <= puVar11;
                  puVar11 = puVar11 + -uVar7) {
                *puVar11 = (u16)color;
              }
            }
          }
          if (iVar19 >= 0) {
            if (((iVar19 < iVar5) && (iVar1 - iStack_10048 >= 0)) && (iVar1 - iStack_10048 < iVar6))
            {
              if ((iVar1 - iVar9 < 0) || (iVar6 <= iVar1 - iVar9)) {
                for (puVar11 = (u16 *)(iVar2 + (iStack_10044 + iVar9) * -2);
                    (u16 *)(iVar8 + iVar19 * 2) <= puVar11; puVar11 = puVar11 + -uVar7) {
                  *puVar11 = (u16)color;
                }
              }
              else {
                for (puVar11 = (u16 *)(iVar2 + (iStack_10044 + iVar9) * -2);
                    (u16 *)(iVar2 + (iStack_10040 + iVar9) * -2) <= puVar11;
                    puVar11 = puVar11 + -uVar7) {
                  *puVar11 = (u16)color;
                }
              }
            }
            else if ((((iVar19 >= 0) && (iVar19 < iVar5)) && (iVar1 - iVar9 >= 0)) &&
                    (iVar1 - iVar9 < iVar6)) {
              for (puVar11 = (u16 *)(iVar18 + iVar19 * 2);
                  (u16 *)(iVar2 + (iStack_10040 + iVar9) * -2) <= puVar11;
                  puVar11 = puVar11 + -uVar7) {
                *puVar11 = (u16)color;
              }
            }
          }
        }
      }
LAB_008d8739:
      iStack_10054 = iStack_10054 + 2;
    } while (iStack_10048 <= iVar9);
  }
  return true;
joined_r0x008d75af:
  if (iVar9 < iVar17) {
    iStack_10014 = iStack_10014 - uVar7;
    iVar17 = iVar17 + -1;
    iVar19 = iVar4 - iVar17;
    if (((iVar19 < 0) || (iVar5 <= iVar19)) || ((iVar1 - iVar17 < 0 || (iVar6 <= iVar1 - iVar17))))
    {
      if (iVar17 + iVar4 >= 0) {
        if (((iVar17 + iVar4 < iVar5) && (iVar1 - iVar17 >= 0)) &&
           (iVar12 = iVar4, iVar1 - iVar17 < iVar6)) goto LAB_008d7643;
        goto LAB_008d7674;
      }
LAB_008d77e0:
      if ((((iVar19 >= 0) && (iVar19 < iVar5)) && (iVar1 + iVar17 >= 0)) && (iVar1 + iVar17 < iVar6)
         ) {
        for (puVar11 = (u16 *)(iVar2 + (iStack_10014 + (iVar5 - iVar4)) * 2);
            (u16 *)(iVar2 + (iStack_10014 - iVar17) * 2) <= puVar11; puVar11 = puVar11 + -1)
        {
          *puVar11 = (u16)color;
        }
      }
    }
    else {
      iVar12 = iVar17;
      if ((iVar17 + iVar4 < 0) || (iVar5 <= iVar17 + iVar4)) {
        iVar15 = (iVar5 - iStack_10014) - iVar4;
      }
      else {
LAB_008d7643:
        iVar15 = iVar17 - iStack_10014;
      }
      puVar16 = (u32 *)(iVar2 + iVar15 * 2);
      puVar20 = (u32 *)(iVar2 + (iStack_10014 + iVar12) * -2);
      if (puVar20 <= puVar16) {
        uVar13 = ((uint)((int)puVar16 - (int)puVar20) >> 1) + 1;
        for (uVar14 = uVar13 >> 1; uVar14 != 0; uVar14 = uVar14 - 1) {
          *puVar20 = CONCAT22((u16)color,(u16)color);
          puVar20 = puVar20 + 1;
        }
        for (uVar13 = (uint)((uVar13 & 1) != 0); uVar13 != 0; uVar13 = uVar13 - 1) {
          *(u16 *)puVar20 = (u16)color;
          puVar20 = (u32 *)((int)puVar20 + 2);
        }
      }
LAB_008d7674:
      iVar12 = iVar17 + iVar4;
      if (iVar12 < 0) goto LAB_008d77e0;
      if (((iVar12 < iVar5) && (iVar1 - iVar17 >= 0)) && (iVar1 - iVar17 < iVar6)) {
        if ((iVar17 + iVar1 < 0) || (iVar6 <= iVar17 + iVar1)) {
          for (puVar11 = (u16 *)(iVar2 + (iVar17 - iStack_10014) * 2);
              puVar11 <= (u16 *)(iVar18 + iVar12 * 2); puVar11 = puVar11 + uVar7) {
            *puVar11 = (u16)color;
          }
        }
        else {
          for (puVar11 = (u16 *)(iVar2 + (iVar17 - iStack_10014) * 2);
              puVar11 <= (u16 *)(iVar2 + (iStack_10014 + iVar17) * 2);
              puVar11 = puVar11 + uVar7) {
            *puVar11 = (u16)color;
          }
        }
      }
      else {
        if (iVar12 < 0) goto LAB_008d77e0;
        if (((iVar12 < iVar5) && (iVar1 + iVar17 >= 0)) && (iVar1 + iVar17 < iVar6)) {
          for (puVar11 = (u16 *)(iVar8 + iVar12 * 2);
              puVar11 <= (u16 *)(iVar2 + (iStack_10014 + iVar17) * 2);
              puVar11 = puVar11 + uVar7) {
            *puVar11 = (u16)color;
          }
        }
      }
      if (((iVar12 < 0) || (iVar5 <= iVar12)) || ((iVar1 + iVar17 < 0 || (iVar6 <= iVar1 + iVar17)))
         ) goto LAB_008d77e0;
      if ((iVar19 < 0) || (iVar5 <= iVar19)) {
        for (puVar11 = (u16 *)(iVar2 + (iStack_10014 + iVar17) * 2);
            (u16 *)(iVar2 + (iStack_10014 - iVar4) * 2) <= puVar11; puVar11 = puVar11 + -1) {
          *puVar11 = (u16)color;
        }
      }
      else {
        for (puVar11 = (u16 *)(iVar2 + (iStack_10014 + iVar17) * 2);
            (u16 *)(iVar2 + (iStack_10014 - iVar17) * 2) <= puVar11; puVar11 = puVar11 + -1)
        {
          *puVar11 = (u16)color;
        }
      }
    }
    if (iVar19 >= 0) {
      if (((iVar19 < iVar5) && (iVar1 + iVar17 >= 0)) && (iVar1 + iVar17 < iVar6)) {
        if ((iVar1 - iVar17 < 0) || (iVar6 <= iVar1 - iVar17)) {
          for (puVar11 = (u16 *)(iVar2 + (iStack_10014 - iVar17) * 2);
              (u16 *)(iVar8 + iVar19 * 2) <= puVar11; puVar11 = puVar11 + -uVar7) {
            *puVar11 = (u16)color;
          }
        }
        else {
          for (puVar11 = (u16 *)(iVar2 + (iStack_10014 - iVar17) * 2);
              (u16 *)(iVar2 + (iStack_10014 + iVar17) * -2) <= puVar11;
              puVar11 = puVar11 + -uVar7) {
            *puVar11 = (u16)color;
          }
        }
      }
      else if ((((iVar19 >= 0) && (iVar19 < iVar5)) && (iVar1 - iVar17 >= 0)) &&
              (iVar1 - iVar17 < iVar6)) {
        for (puVar11 = (u16 *)(iVar18 + iVar19 * 2);
            (u16 *)(iVar2 + (iStack_10014 + iVar17) * -2) <= puVar11;
            puVar11 = puVar11 + -uVar7) {
          *puVar11 = (u16)color;
        }
      }
    }
    goto joined_r0x008d75af;
  }
  goto LAB_008d78f7;
}


#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 008D6CF0
