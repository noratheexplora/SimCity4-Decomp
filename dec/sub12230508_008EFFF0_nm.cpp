// DRAFT 008EFFF0 software-rasterizer pixel pipeline JIT: builds a scan-line routine for one render-state word.
// `st` / `st2` pick the blend / texture / fog / alpha-test stages, `dst` is the code buffer; ~430 cAsm emitter calls
// (names inferred, see the f49_jit* drafts).  Returns a small flag word describing the generated routine;
// *err receives the byte size of the generated code (or 1 for an unsupported state).
// Starting point: the Ghidra pseudocode of this function (data); emitter names / signatures from the earlier drafts.
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned int uint;
typedef unsigned int undefined4;
typedef unsigned char undefined1;
typedef unsigned short undefined2;
typedef unsigned char byte;

struct sEnc   // an encoded operand: register mask, byte count, mod/rm byte, trailing bytes
{
	u32 mask;
	u8 n;
	u8 modrm;
	u8 b[9];
	sEnc *MakeEnc(u32 reg, u32 scale, u32 disp);   // 0x8EC150 (this = result buffer)
};
struct sInst
{
	u32 len;
	u32 id;
	u8 code[16];
	u32 x0, x1, x2, x3;
};
struct d20Deque { u32 w[10]; void Ctor(int a); void Dtor(); };   // 0x8EC270 / 0x8EC950 (std::deque<sInst>)
struct cAsm
{
	u32 base;                 // code buffer start
	u32 cursor;               // write pointer (updated by Flush)
	sInst cur;
	d20Deque q;
	void Flush();   // 0x008ECCA0
	void Align16();  // 0x008ECD50
	void MovRR(int a, int b);  // 0x008ECE20
	void MovRI(int a, u32 imm);  // 0x008ECEC0
	void Load32(int r, const sEnc *e);  // 0x008ECF80
	void LoadZx8(int r, const sEnc *e);  // 0x008ED010
	void LoadZx16(int r, const sEnc *e);  // 0x008ED0B0
	void Store16(const sEnc *e, int r);  // 0x008ED150
	void Store32(const sEnc *e, int r);  // 0x008ED1F0
	void Op23RR(int a, int b);  // 0x008ED280
	void Op23RM(int r, const sEnc *e);  // 0x008ED330
	void Op81RI(int a, u32 imm);  // 0x008ED3C0
	void Op33RR_8ED480(int a, int b);  // 0x008ED480
	void Op3RR_8ED530(int a, int b);  // 0x008ED530
	void OpRM_3_8ED5E0(int r, const sEnc *e);  // 0x008ED5E0
	void Op81RI_8ED670(int a, u32 imm);  // 0x008ED670
	void Op15();  // 0x008ED730
	void Cmp16RR(int a, int b);  // 0x008ED7B0
	void Cmp16RM(int r, const sEnc *e);  // 0x008ED860
	void Cmp32RM(int r, const sEnc *e);  // 0x008ED900
	void Op2bRR_8ED990(int a, int b);  // 0x008ED990
	void OpRM_2b_8EDA40(int r, const sEnc *e);  // 0x008EDA40
	void OpC1RI(int a, u8 imm);  // 0x008EDAD0
	void OpC1RI_8EDB70(int a, u8 imm);  // 0x008EDB70
	void OpC1RI_8EDC10(int a, u8 imm);  // 0x008EDC10
	void IncR(int a);  // 0x008EDCB0
	void DecR(int a);  // 0x008EDD30
	void Lea(int r, const sEnc *e);  // 0x008EDDB0
	void ImulRM(int r, const sEnc *e);  // 0x008EDE40
	u32 * JmpRel32(void *patch);  // 0x008EDEE0
	u32 * JccRel32(void *patch, int cc);  // 0x008EDF70
	u32 * JccRel8(void *patch, int cc);  // 0x008EE020
	void JccRel32To(int cc, u32 target);  // 0x008EE0A0
	void JccRel8To(int cc, u32 target);  // 0x008EE160
	void Ret();  // 0x008EE200
	void MovdFromMm(int r, int mm);  // 0x008EE270
	void MovdToMm(int mm, int r);  // 0x008EE320
	void MovdToMmMem(int r, const sEnc *e);  // 0x008EE3D0
	void Mmx0F7E_Store(const sEnc *e, int r);  // 0x008EE470
	void Mmx0F6F_RR(int mm, int r);  // 0x008EE510
	void Mmx0F6F_RM(int r, const sEnc *e);  // 0x008EE5C0
	void Mmx0F7F_Store(const sEnc *e, int r);  // 0x008EE660
	void Mmx0FDB_8EE700(int a, int b);  // 0x008EE700
	void Mmx0FDB_Mem_8EE7B0(int r, const sEnc *e);  // 0x008EE7B0
	void Mmx0FDF_8EE850(int a, int b);  // 0x008EE850
	void Fn8EE900(int a, int b);  // 0x008EE900
	void Mmx0FFD_8EE9D0(int a, int b);  // 0x008EE9D0
	void Mmx0FED_8EEA80(int a, int b);  // 0x008EEA80
	void Mmx0FED_Mem_8EEB30(int r, const sEnc *e);  // 0x008EEB30
	void Mmx0FFE_8EEBD0(int a, int b);  // 0x008EEBD0
	void Mmx0FFE_Mem_8EEC80(int r, const sEnc *e);  // 0x008EEC80
	void Mmx0FF9_8EED20(int a, int b);  // 0x008EED20
	void Mmx0FE9_Mem_8EEDD0(int r, const sEnc *e);  // 0x008EEDD0
	void Mmx0FD9_Mem_8EEE70(int r, const sEnc *e);  // 0x008EEE70
	void Mmx0FFA_8EEF10(int a, int b);  // 0x008EEF10
	void MmxShift0F71_8EEFC0(int a, u8 imm);  // 0x008EEFC0
	void MmxShift0F72_8EF070(int a, u8 imm);  // 0x008EF070
	void MmxShift0F71_8EF120(int a, u8 imm);  // 0x008EF120
	void MmxShift0F72_8EF1D0(int a, u8 imm);  // 0x008EF1D0
	void MmxShift0F73_8EF280(int a, u8 imm);  // 0x008EF280
	void MmxShift0F71_8EF330(int a, u8 imm);  // 0x008EF330
	void MmxShift0F72_8EF3E0(int a, u8 imm);  // 0x008EF3E0
	void Mmx0FD5_8EF490(int a, int b);  // 0x008EF490
	void Mmx0FE5_8EF540(int a, int b);  // 0x008EF540
	void Mmx0FE5_Mem_8EF5F0(int r, const sEnc *e);  // 0x008EF5F0
	void Mmx0FF5_8EF690(int a, int b);  // 0x008EF690
	void Mmx0F6B_8EF740(int a, int b);  // 0x008EF740
	void Mmx0F67_8EF7F0(int a, int b);  // 0x008EF7F0
	void Mmx0F60_8EF8A0(int a, int b);  // 0x008EF8A0
	void Mmx0F61_8EF950(int a, int b);  // 0x008EF950
	void Mmx0F62_8EFA00(int a, int b);  // 0x008EFA00
	void Mmx0F68_8EFAB0(int a, int b);  // 0x008EFAB0
	void Mmx0F69_8EFB60(int a, int b);  // 0x008EFB60
	void Mmx0F74_8EFC10(int a, int b);  // 0x008EFC10
	void Mmx0F76_RR(int mm, int r);  // 0x008EFCC0
	void MmxPshufw(int a, int b, u8 imm);  // 0x008EFD70
	void Prefetch(const sEnc *e, u8 hint);  // 0x008EFE30
	void MmxMaskmovq(int a, int b);  // 0x008EFEC0
	void Sfence();  // 0x008EFF70
};

extern u32 gPipeTab0[];   // 0x00ACC920
extern u32 gPipeTab1[];   // 0x00ACC940

#pragma code_seg(".text$008EFFF0")
uint BuildPixelPipeline(uint dst, uint st, uint st2, int *err)
{
  undefined4 uVar1;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  char flag1f;
  char flag20;
  char flag21;
  char flag22;
  char flag23;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  undefined4 local_58;
  uint local_54;
  int *local_50;
  undefined4 local_4c;
  char *local_48;
  undefined4 local_44;
  uint local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  uint local_30;
  int *local_2c;
  int *local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  u32 *puVar2;
  cAsm a;
  sEnc e;
  sEnc e2;
  sEnc *pe;

  a.base = dst;
  a.cursor = dst;
  a.cur.id = 0;
  a.cur.x1 = 0;
  a.cur.x2 = 0;
  a.q.w[0] = 0;
  a.q.w[1] = 0;
  a.q.w[2] = 0;
  a.q.w[3] = 0;
  a.q.w[4] = 0;
  a.q.w[5] = 0;
  a.q.w[6] = 0;
  a.q.w[7] = 0;
  a.q.w[8] = 0;
  a.q.w[9] = 0;
  a.q.Ctor(0);
  uVar5 = st >> 9 & 7;
  local_54 = gPipeTab0[uVar5];
  local_44 = gPipeTab1[uVar5];
  if ((uVar5 != 7) || (flag20 = '\0', (st & 0x1000) != 0)) {
    flag20 = '\x01';
  }
  uVar6 = st & 7;
  if (((st & 0x2000) == 0) || ((uVar6 == 0 && (((byte)st & 0x38) == 8)))) {
    flag21 = '\0';
  }
  else {
    flag21 = '\x01';
  }
  if ((5 < uVar6) || (flag23 = '\0', (st & 0x38) != 0)) {
    flag23 = '\x01';
  }
  if (((char)(st >> 8) < '\0') &&
     ((((st & 0x4000) == 0 || ((st & 0xe0000) != 0)) && (flag21 != '\0')))) {
    flag1f = '\x01';
LAB_008f00ff:
    flag22 = '\x01';
  }
  else {
    flag1f = '\0';
    if ((((uVar6 != 0) && (uVar6 != 1)) || ((st & 0x38) != 0)) ||
       (flag22 = '\0', (st2 & 0x1000) != 0)) goto LAB_008f00ff;
  }
  if ((uVar5 == 0) || ((st & 0x1c0) == 0)) {
    a.Ret();
    *err = 1;
    a.q.Dtor();
    return 0;
  }
  if ((st & 0xe0000) == 0x80000) {
    uVar5 = st >> 0x15 & 7;
    if (((uVar5 != 4) && (uVar5 != 0)) &&
       (uVar5 = st >> 0x1b & 3, (st >> 0x1d & 3) < uVar5)) {
      st = st >> 2 & 0x18000000 | st & 0x87ffffff | uVar5 << 0x1d;
    }
    uVar5 = st >> 0x18 & 7;
    if ((uVar5 != 4) && (uVar5 != 0)) {
      uVar5 = st2 >> 2 & 3;
      if ((st2 >> 4 & 3) < uVar5) {
        st2 = uVar5 << 4 | st2 >> 2 & 0xc | st2 & 0xffffffc3;
      }
    }
  }
  local_40 = st & 7;
  local_58 = 3;
  local_4c = 6;
  if ((local_40 == 0) && ((st & 0x38) != 0)) {
    local_58 = 6;
    local_4c = 3;
  }
  local_50 = (int *)0x0;
  local_3c = (int *)0x0;
  local_34 = (int *)0x0;
  local_38 = (int *)0x0;
  local_24 = 0;
  local_60 = 0;
  local_64 = 0;
  local_48 = (char *)0x0;
  local_28 = (int *)0x0;
  e.mask = 4;
  e.n = 0;
  e.modrm = 2;
  a.Load32(1,&e);
  e.mask = 8;
  e.n = 0;
  e.modrm = 3;
  a.Load32(6,&e);
  a.MovRR(2,7);
  uVar5 = st >> 0xe & 1;
  local_1c = uVar5;
  if (uVar5 != 0) {
    e.mask = 0;
    e.n = 4;
    e.modrm = 5;
    *(u32 *)&e.b[0] = 0xb5c9e8;
    a.Store32(&e,4);
    e.mask = 0;
    e.n = 4;
    e.modrm = 5;
    *(u32 *)&e.b[0] = 0xb5c5ac;
    a.Load32(4,&e);
    e.mask = 8;
    e.n = 1;
    e.modrm = 0x43;
    e.b[0] = 8;
    a.Mmx0F6F_RM(1,&e);
  }
  if (flag1f != '\0') {
    e.mask = 8;
    e.n = 1;
    e.modrm = 0x43;
    e.b[0] = 0x18;
    a.Mmx0F6F_RM(5,&e);
    e.mask = 8;
    e.n = 1;
    e.modrm = 0x43;
    e.b[0] = 0x20;
    a.Mmx0F6F_RM(7,&e);
    if ((uVar5 == 0) && ((st & 0x10000) != 0)) {
      e.mask = 0;
      e.n = 4;
      e.modrm = 5;
      *(u32 *)&e.b[0] = 0xb5ca08;
      a.Mmx0F6F_RM(0,&e);
      e.mask = 0;
      e.n = 4;
      e.modrm = 5;
      *(u32 *)&e.b[0] = 0xb5ca10;
      a.Mmx0F6F_RM(1,&e);
    }
  }
  if (flag20 != '\0') {
    e.mask = 8;
    e.n = 1;
    e.modrm = 0x43;
    e.b[0] = 0x38;
    a.Load32(0,&e);
    e.mask = 0;
    e.n = 4;
    e.modrm = 5;
    *(u32 *)&e.b[0] = 0xb5c9ec;
    a.Load32(7,&e);
  }
  a.Flush();
  local_20 = a.cursor;
  a.MovRR(3,6);
  a.Op81RI_8ED670(6,0x7fff);
  a.Op81RI(6,0xffff8000);
  a.Op81RI_8ED670(1,0x7fff);
  a.OpC1RI(1,0xf);
  a.Op2bRR_8ED990(3,6);
  e.mask = 0;
  e.n = 4;
  e.modrm = 5;
  *(u32 *)&e.b[0] = 0xb5c9e0;
  a.Store32(&e,2);
  if (flag20 != '\0') {
    e.mask = 0x82;
    e.b[0] = 0x4f;
    e.modrm = 4;
    e.n = 1;
    a.Lea(2,&e);
  }
  a.MovdToMm(2,3);
  local_68 = st2 >> 0xd & 1;
  if (local_68 != 0) {
    a.MmxPshufw(2,2,0);
  }
  else {
    a.Mmx0F61_8EF950(2,2);
    a.Mmx0F62_8EFA00(2,2);
  }
  e.mask = 0;
  e.n = 4;
  e.modrm = 5;
  *(u32 *)&e.b[0] = 0xb5c9e4;
  a.Store32(&e,5);
  a.OpC1RI(6,0xf);
  a.Op2bRR_8ED990(6,1);
  puVar2 = (undefined4 *)a.JccRel32(&local_2c,0xd);
  local_2c = (int *)*puVar2;
  a.Op3RR_8ED530(6,6);
  e.mask = 0x22;
  e.b[0] = 0x8d;
  e.modrm = 0x44;
  e.n = 2;
  e.b[1] = 0;
  a.Lea(1,&e);
  if (uVar5 != 0) {
    e.mask = 0;
    e.n = 4;
    e.modrm = 5;
    *(u32 *)&e.b[0] = 0xb5ca28;
    a.Mmx0F6F_RM(3,&e);
    a.Mmx0FF5_8EF690(3,2);
    a.MmxShift0F72_8EF070(3,2);
    a.Mmx0FFA_8EEF10(1,3);
  }
  if (flag1f != '\0') {
    if ((st & 0x10000) != 0) {
      e.mask = 0;
      e.n = 4;
      e.modrm = 5;
      *(u32 *)&e.b[0] = 0xb5ca08;
      a.Mmx0F6F_RM(3,&e);
      a.Mmx0FFE_8EEBD0(3,3);
      a.MmxShift0F72_8EF1D0(2,0x10);
      a.Mmx0F6F_RR(6,3);
      a.MmxShift0F71_8EF120(3,1);
      a.Mmx0FF5_8EF690(3,2);
      a.MmxShift0F72_8EF070(2,0x10);
      a.Mmx0FF5_8EF690(6,2);
      a.MmxShift0F72_8EF1D0(2,0x10);
      a.MmxShift0F72_8EF1D0(3,0xf);
      a.Mmx0FFE_8EEBD0(6,3);
      a.Mmx0FFA_8EEF10(5,6);
      e.mask = 0;
      e.n = 4;
      e.modrm = 5;
      *(u32 *)&e.b[0] = 0xb5ca10;
      a.Mmx0F6F_RM(3,&e);
      a.Mmx0FFE_8EEBD0(3,3);
      a.Mmx0F6F_RR(6,3);
      a.MmxShift0F71_8EF120(3,1);
      a.Mmx0FF5_8EF690(3,2);
      a.MmxShift0F72_8EF070(2,0x10);
      a.Mmx0FF5_8EF690(6,2);
      a.MmxShift0F72_8EF1D0(2,0x10);
      a.MmxShift0F72_8EF1D0(3,0xf);
      a.Mmx0FFE_8EEBD0(6,3);
      a.Mmx0FFA_8EEF10(7,6);
    }
    else {
      if (uVar5 == 0) {
        a.MmxShift0F72_8EF3E0(5,0x13);
        uVar7 = 0x13;
      }
      else {
        if ((st & 0xe0000) != 0x20000) goto LAB_008f079a;
        a.MmxShift0F72_8EF3E0(5,0xc);
        uVar7 = 0xc;
      }
      a.MmxShift0F72_8EF3E0(7,uVar7);
      a.Mmx0F6B_8EF740(5,7);
    }
  }
LAB_008f079a:
  if (flag20 == '\0') {
    if ((st & 0x1c0) != 0x1c0) {
      puVar2 = (undefined4 *)a.JmpRel32(&local_5c);
      local_50 = (int *)*puVar2;
    }
  }
  else {
    a.OpC1RI_8EDB70(3,7);
    e.mask = 0;
    e.n = 4;
    e.modrm = 5;
    *(u32 *)&e.b[0] = 0xb5ca30;
    a.ImulRM(3,&e);
    a.Op2bRR_8ED990(0,3);
    e.mask = 0;
    e.n = 4;
    e.modrm = 5;
    *(u32 *)&e.b[0] = 0xb5ca00;
    a.Load32(5,&e);
    a.OpC1RI_8EDC10(0,0x10);
    if ((st & 0xe00) == 0xe00) {
      if ((st & 0x1c0) != 0x1c0) {
        puVar2 = (undefined4 *)a.JmpRel32(&local_30);
        local_50 = (int *)*puVar2;
      }
    }
    else {
      a.Flush();
      uVar6 = a.cursor;
      e.mask = 0x44;
      e.b[0] = 0x32;
      e.modrm = 4;
      e.n = 1;
      a.Cmp16RM(0,&e);
      puVar2 = (undefined4 *)a.JccRel32(&local_5c,local_54);
      local_38 = (int *)*puVar2;
      a.Flush();
      uVar3 = a.cursor;
      if ((flag1f != '\0') && ((st & 0x10000) != 0)) {
        if (uVar5 != 0) {
          e.mask = 0;
          e.n = 4;
          e.modrm = 5;
          *(u32 *)&e.b[0] = 0xb5ca08;
          a.Mmx0FFE_Mem_8EEC80(5,&e);
          e.mask = 0;
          e.n = 4;
          e.modrm = 5;
          *(u32 *)&e.b[0] = 0xb5ca10;
          a.Mmx0FFE_Mem_8EEC80(7,&e);
        }
        else {
          a.Mmx0FFE_8EEBD0(5,0);
          a.Mmx0FFE_8EEBD0(7,1);
        }
      }
      a.Op3RR_8ED530(0,5);
      a.Op15();
      if (uVar5 != 0) {
        a.Mmx0FFE_8EEBD0(1,0);
      }
      a.Op81RI_8ED670(6,2);
      a.JccRel8To(0xc,uVar6);
      puVar2 = (undefined4 *)a.JmpRel32(&local_5c);
      local_3c = (int *)*puVar2;
      a.Align16();
      a.Flush();
      local_24 = a.cursor;
      if (flag21 != '\0') {
        if (flag22 != '\0') {
          a.Mmx0F67_8EF7F0(local_58,local_58);
        }
        uVar7 = local_4c;
        if ((local_68 == 0) || (flag23 != '\0')) {
          if ((local_40 != 0) || (uVar7 = 6, (st & 0x38) == 0)) {
            uVar7 = 3;
          }
          e.mask = 0x42;
          e.b[0] = 0x71;
          e.modrm = 4;
          e.n = 1;
          a.Mmx0F7E_Store(&e,uVar7);
        }
        else {
          a.Mmx0F76_RR(local_4c,local_4c);
          a.MmxShift0F73_8EF280(uVar7,0x20);
          e.mask = 0x42;
          e.b[0] = 0x71;
          e.modrm = 4;
          e.n = 1;
          a.Lea(7,&e);
          a.MmxMaskmovq(local_58,uVar7);
        }
      }
      a.Flush();
      local_60 = a.cursor;
      if ((flag1f != '\0') && ((st & 0x10000) != 0)) {
        if (uVar5 == 0) {
          a.Mmx0FFE_8EEBD0(5,0);
          a.Mmx0FFE_8EEBD0(7,1);
        }
        else {
          e.mask = 0;
          e.n = 4;
          e.modrm = 5;
          *(u32 *)&e.b[0] = 0xb5ca08;
          a.Mmx0FFE_Mem_8EEC80(5,&e);
          e.mask = 0;
          e.n = 4;
          e.modrm = 5;
          *(u32 *)&e.b[0] = 0xb5ca10;
          a.Mmx0FFE_Mem_8EEC80(7,&e);
        }
      }
      a.Op81RI_8ED670(6,2);
      a.JccRel8To(0xc,uVar3);
      puVar2 = (undefined4 *)a.JmpRel32(&local_5c);
      local_34 = (int *)*puVar2;
    }
    a.Align16();
  }
  local_30 = st >> 6 & 7;
  if (local_30 != 7) {
    a.Align16();
    a.Flush();
    local_64 = a.cursor;
    if (flag20 != '\0') {
      uVar6 = st >> 9 & 7;
      if (uVar6 != 7) {
        e.mask = 0x44;
        e.b[0] = 0x32;
        e.modrm = 0x44;
        e.n = 2;
        e.b[1] = 2;
        a.LoadZx16(7,&e);
      }
      a.Op3RR_8ED530(0,5);
      a.Op15();
      if (uVar6 != 7) {
        a.Cmp16RR(0,7);
        a.JccRel32To(local_44,local_60);
      }
    }
    if (uVar5 != 0) {
      if ((st & 0x100000) != 0) {
        a.MmxShift0F72_8EF1D0(2,0x14);
        a.Mmx0F6B_8EF740(2,2);
        a.Mmx0F67_8EF7F0(2,2);
      }
      else {
        if (local_68 == 0) {
          a.MmxShift0F73_8EF280(2,0x30);
        }
        else {
          a.Mmx0F67_8EF7F0(2,2);
        }
      }
      if ((st2 & 0x1000) == 0) {
        a.Mmx0FFE_8EEBD0(1,0);
      }
      e.mask = 0;
      e.n = 4;
      e.modrm = 5;
      *(u32 *)&e.b[0] = 0xb5c580;
      a.Mmx0FDB_Mem_8EE7B0(2,&e);
      a.MovdFromMm(3,2);
    }
    if ((flag1f != '\0') && ((st & 0x10000) != 0)) {
      if (uVar5 == 0) {
        a.Mmx0FFE_8EEBD0(5,0);
        a.Mmx0FFE_8EEBD0(7,1);
      }
      else {
        e.mask = 0;
        e.n = 4;
        e.modrm = 5;
        *(u32 *)&e.b[0] = 0xb5ca08;
        a.Mmx0FFE_Mem_8EEC80(5,&e);
        e.mask = 0;
        e.n = 4;
        e.modrm = 5;
        *(u32 *)&e.b[0] = 0xb5ca10;
        a.Mmx0FFE_Mem_8EEC80(7,&e);
      }
    }
    a.Op81RI_8ED670(6,2);
    puVar2 = (undefined4 *)a.JccRel8(&local_60,0xc);
    local_48 = (char *)*puVar2;
    puVar2 = (undefined4 *)a.JmpRel32(&local_5c);
    local_28 = (int *)*puVar2;
    a.Align16();
  }
  a.Flush();
  local_54 = a.cursor;
  if (uVar5 != 0) {
    if ((st & 0x100000) != 0) {
      a.Mmx0F6F_RR(2,1);
      e.mask = 0;
      e.n = 4;
      e.modrm = 5;
      *(u32 *)&e.b[0] = 0xb5c588;
      a.Mmx0FED_Mem_8EEB30(2,&e);
      e.mask = 0;
      e.n = 4;
      e.modrm = 5;
      *(u32 *)&e.b[0] = 0xb5c588;
      a.Mmx0FD9_Mem_8EEE70(2,&e);
      a.MmxShift0F72_8EF1D0(2,0x14);
      a.Mmx0F6B_8EF740(2,2);
      a.Mmx0F67_8EF7F0(2,2);
    }
    else {
      if (local_68 == 0) {
        a.Mmx0F62_8EFA00(2,1);
        a.Mmx0F68_8EFAB0(2,1);
        a.MmxShift0F73_8EF280(2,0x30);
      }
      else {
        a.MmxPshufw(2,1,0xd);
        a.MmxShift0F71_8EF120(2,8);
        a.Mmx0F67_8EF7F0(2,2);
      }
    }
    e.mask = 0;
    e.n = 4;
    e.modrm = 5;
    *(u32 *)&e.b[0] = 0xb5c580;
    a.Mmx0FDB_Mem_8EE7B0(2,&e);
    a.MovdFromMm(3,2);
    if ((st2 & 0x1000) == 0) {
      a.Mmx0FFE_8EEBD0(1,0);
    }
  }
  a.Flush();
  local_5c = a.cursor;
  if (local_48 != (char *)0x0) {
    *local_48 = ((char)a.cursor - (char)local_48) + -1;
  }
  if (((flag21 != '\0') && (flag23 != '\0')) && (local_68 != 0)) {
    e.mask = 0x42;
    e.b[0] = 0x71;
    e.modrm = 0x44;
    e.n = 2;
    e.b[1] = 0x20;
    a.Prefetch(&e,1);
  }
  if (uVar5 == 0) {
    if (flag1f == '\0') {
      a.Mmx0F74_8EFC10(3,3);
    }
    else if ((st & 0x10000) == 0) {
      a.Mmx0F6F_RR(3,5);
    }
    else {
      a.Mmx0F6F_RR(3,5);
      a.Mmx0F6F_RR(6,7);
      a.MmxShift0F72_8EF3E0(3,0x13);
      a.MmxShift0F72_8EF3E0(6,0x13);
      a.Mmx0F6B_8EF740(3,6);
    }
    goto LAB_008f1f28;
  }
  e.mask = 0x18;
  e.b[0] = 0x9c;
  e.modrm = 4;
  e.n = 1;
  a.MovdToMmMem(3,&e);
  uVar5 = st2 >> 0xc & 1;
  if (uVar5 != 0) {
    a.Mmx0F6F_RR(6,1);
    uVar6 = st >> 0x14 & 1;
    if (uVar6 == 0) {
      uVar7 = 8;
    }
    else {
      e.mask = 0;
      e.n = 4;
      e.modrm = 5;
      *(u32 *)&e.b[0] = 0xb5c588;
      a.Mmx0FED_Mem_8EEB30(6,&e);
      e.mask = 0;
      e.n = 4;
      e.modrm = 5;
      *(u32 *)&e.b[0] = 0xb5c588;
      a.Mmx0FD9_Mem_8EEE70(6,&e);
      uVar7 = 4;
    }
    a.MmxShift0F72_8EF1D0(6,uVar7);
    if (local_68 != 0) {
      a.MmxPshufw(6,6,0xaa);
    }
    else {
      a.Mmx0F69_8EFB60(6,6);
      a.Mmx0F62_8EFA00(6,6);
    }
    a.MmxShift0F71_8EF120(6,1);
    a.Mmx0F60_8EF8A0(3,4);
    e.mask = 0x18;
    e.b[0] = 0x9c;
    e.modrm = 0x84;
    e.n = 5;
    e.b[1] = 0;
    *(u16 *)&e.b[2] = 4;
    e.b[4] = 0;
    a.MovdToMmMem(2,&e);
    a.Mmx0F60_8EF8A0(2,4);
    a.Mmx0FF9_8EED20(2,3);
    a.Mmx0FFD_8EE9D0(2,2);
    a.Mmx0FE5_8EF540(2,6);
    a.Mmx0FFD_8EE9D0(3,2);
    a.MovRI(7,0x80);
    a.Op23RR(7,3);
    a.Op81RI(3,0xff7f);
    a.IncR(3);
    a.Op33RR_8ED480(3,7);
    e.mask = 0;
    e.n = 4;
    e.modrm = 5;
    *(u32 *)&e.b[0] = 0xb5c580;
    a.Op23RM(3,&e);
    e.mask = 0x18;
    e.b[0] = 0x9c;
    e.modrm = 4;
    e.n = 1;
    a.MovdToMmMem(2,&e);
    a.Mmx0F60_8EF8A0(2,4);
    e.mask = 0x18;
    e.b[0] = 0x9c;
    e.modrm = 0x84;
    e.n = 5;
    e.b[1] = 0;
    *(u16 *)&e.b[2] = 4;
    e.b[4] = 0;
    a.MovdToMmMem(4,&e);
    a.Mmx0F60_8EF8A0(4,4);
    a.MmxShift0F71_8EF120(4,8);
    a.Mmx0FF9_8EED20(4,2);
    a.Mmx0FFD_8EE9D0(4,4);
    a.Mmx0FE5_8EF540(4,6);
    a.Mmx0FFD_8EE9D0(2,4);
    a.Mmx0F6F_RR(6,1);
    if (uVar6 != 0) {
      e.mask = 0;
      e.n = 4;
      e.modrm = 5;
      *(u32 *)&e.b[0] = 0xb5c588;
      a.Mmx0FED_Mem_8EEB30(6,&e);
      e.mask = 0;
      e.n = 4;
      e.modrm = 5;
      *(u32 *)&e.b[0] = 0xb5c588;
      a.Mmx0FD9_Mem_8EEE70(6,&e);
      uVar7 = 4;
    }
    else {
      uVar7 = 8;
    }
    a.MmxShift0F72_8EF1D0(6,uVar7);
    if (local_68 != 0) {
      a.MmxPshufw(6,6,0);
    }
    else {
      a.Mmx0F61_8EF950(6,6);
      a.Mmx0F62_8EFA00(6,6);
    }
    a.MmxShift0F71_8EF120(6,1);
    a.Mmx0FF9_8EED20(2,3);
    a.Mmx0FFD_8EE9D0(2,2);
    a.Mmx0FE5_8EF540(2,6);
    a.Mmx0FFD_8EE9D0(3,2);
    a.Fn8EE900(4,4);
    a.Mmx0FFE_8EEBD0(1,0);
  }
  uVar6 = st >> 0x11 & 7;
  if (uVar6 != 4) {
    if ((st & 0x100000) == 0) {
      if (local_68 != 0) {
        a.MmxPshufw(2,1,0xd);
        a.MmxShift0F71_8EF120(2,8);
      }
      else {
        a.Mmx0F62_8EFA00(2,1);
        a.Mmx0F68_8EFAB0(2,1);
      }
    }
    else {
      a.Mmx0F6F_RR(2,1);
      e.mask = 0;
      e.n = 4;
      e.modrm = 5;
      *(u32 *)&e.b[0] = 0xb5c588;
      a.Mmx0FED_Mem_8EEB30(2,&e);
      e.mask = 0;
      e.n = 4;
      e.modrm = 5;
      *(u32 *)&e.b[0] = 0xb5c588;
      a.Mmx0FD9_Mem_8EEE70(2,&e);
    }
  }
  uVar3 = uVar6;
  if (uVar5 == 0) {
    if (uVar6 != 3) {
      if (flag22 == '\0') goto LAB_008f139c;
      uVar3 = 4;
    }
LAB_008f1391:
    a.Mmx0F60_8EF8A0(3,uVar3);
  }
  else if (uVar6 == 3) {
    a.Mmx0F67_8EF7F0(3,3);
    goto LAB_008f1391;
  }
LAB_008f139c:
  if (uVar6 == 4) {
    uVar5 = st >> 0x1b & 3;
    local_60 = uVar5;
    if ((uVar5 == 1) || ((st & 0x60000000) == 0x20000000)) {
      if (flag1f != '\0') {
        a.Mmx0F6F_RR(6,5);
        a.Mmx0F6F_RR(4,7);
        a.MmxShift0F72_8EF3E0(6,0x13);
        a.MmxShift0F72_8EF3E0(4,0x13);
        a.Mmx0F6B_8EF740(6,4);
      }
      else {
        a.Mmx0F74_8EFC10(6,6);
      }
    }
    switch (uVar5) {
    case 0:
      a.Mmx0F6F_RR(2,3);
      break;
    case 1:
      a.Mmx0F6F_RR(2,6);
      break;
    case 2:
      e.mask = 0;
      e.n = 4;
      e.modrm = 5;
      *(u32 *)&e.b[0] = 0xb5c9d8;
      a.Mmx0F6F_RM(2,&e);
      break;
    }
    uVar5 = st >> 0x15 & 7;
    switch(uVar5) {
    case 1:
      a.Mmx0FFD_8EE9D0(2,2);
      uVar6 = st >> 0x1d & 3;
      if (uVar6 == 0) {
        uVar7 = 3;
      }
      else {
        if (uVar6 != 1) {
          if (uVar6 == 2) {
            e.mask = 0;
            e.n = 4;
            e.modrm = 5;
            *(u32 *)&e.b[0] = 0xb5c9d0;
            a.Mmx0FE5_Mem_8EF5F0(2,&e);
          }
          break;
        }
        uVar7 = 6;
      }
      a.Mmx0F6F_RR(4,uVar7);
      a.MmxShift0F71_8EEFC0(4,7);
      a.Mmx0FE5_8EF540(2,4);
      break;
    case 3:
      e.mask = 0;
      e.n = 4;
      e.modrm = 5;
      *(u32 *)&e.b[0] = 0xb160d8;
      a.Mmx0FE9_Mem_8EEDD0(2,&e);
    case 2:
      uVar6 = st >> 0x1d & 3;
      if (uVar6 == 0) {
        a.Mmx0FED_8EEA80(2,3);
      }
      else if (uVar6 == 1) {
        a.Mmx0FED_8EEA80(2,6);
      }
      else if (uVar6 == 2) {
        e.mask = 0;
        e.n = 4;
        e.modrm = 5;
        *(u32 *)&e.b[0] = 0xb5c9d8;
        a.Mmx0FED_Mem_8EEB30(2,&e);
      }
      break;
    case 4:
      uVar6 = st >> 0x1d & 3;
      if (local_60 != uVar6) {
        uVar3 = st2 & 3;
        if (uVar3 != 0) {
          if (uVar3 == 1) {
            uVar7 = 6;
            goto LAB_008f15fc;
          }
          if (uVar3 == 2) {
            e.mask = 0;
            e.n = 4;
            e.modrm = 5;
            *(u32 *)&e.b[0] = 0xb5c9de;
            a.LoadZx16(7,&e);
            a.OpC1RI(7,2);
          }
        }
        else {
          uVar7 = 3;
  LAB_008f15fc:
          a.Mmx0F67_8EF7F0(4,uVar7);
          a.MmxShift0F73_8EF280(4,0x3a);
          a.MovdFromMm(7,4);
        }
        if (uVar6 != 0) {
          if (uVar6 == 1) {
            uVar7 = 6;
            goto LAB_008f1659;
          }
          if (uVar6 == 2) {
            e.mask = 0;
            e.n = 4;
            e.modrm = 5;
            *(u32 *)&e.b[0] = 0xb5c9d8;
            a.Mmx0F6F_RM(4,&e);
          }
        }
        else {
          uVar7 = 3;
  LAB_008f1659:
          a.Mmx0F6F_RR(4,uVar7);
        }
        a.Mmx0FFD_8EE9D0(2,2);
        pe = e2.MakeEnc(7,3,0xb5c5c8);
        a.Mmx0FE5_Mem_8EF5F0(2,pe);
        a.Mmx0FFD_8EE9D0(4,4);
        pe = e2.MakeEnc(7,3,0xb5c7c8);
        a.Mmx0FE5_Mem_8EF5F0(4,pe);
        a.Mmx0FFD_8EE9D0(2,4);
      }
    }
    uVar6 = st >> 0x18 & 7;
    if (((uVar6 == uVar5) && (local_60 == (st2 >> 2 & 3))) &&
       ((((st >> 0x19 ^ st2) & 0x30) == 0 &&
        ((((st2 >> 6 ^ st2) & 3) == 0 &&
         (uVar5 = st2 >> 8 & 3, uVar5 == (st2 >> 10 & 3))))))) {
      if (uVar5 == 1) {
        a.Mmx0FFD_8EE9D0(2,2);
      }
      else if (uVar5 == 2) {
        a.MmxShift0F71_8EEFC0(2,2);
        a.Mmx0F6F_RR(3,2);
        goto LAB_008f1bb4;
      }
      a.Mmx0F6F_RR(3,2);
    }
    else {
      uVar5 = st2 >> 2 & 3;
      if (uVar5 == 1) {
        a.Mmx0F6F_RR(3,6);
      }
      else if (uVar5 == 2) {
        e.mask = 0;
        e.n = 4;
        e.modrm = 5;
        *(u32 *)&e.b[0] = 0xb5c9d8;
        a.Mmx0F6F_RM(3,&e);
      }
      switch(uVar6) {
      case 1:
        uVar5 = st2 >> 4 & 3;
        if (uVar5 == 0) {
          a.Mmx0FD5_8EF490(3,3);
          a.MmxShift0F71_8EF120(3,8);
        }
        else if (uVar5 == 1) {
          a.Mmx0F6F_RR(4,7);
          a.Mmx0F67_8EF7F0(3,3);
          a.Mmx0F60_8EF8A0(3,3);
          a.MmxShift0F71_8EF120(3,1);
          a.MmxShift0F72_8EF3E0(4,0x13);
          a.Mmx0F6B_8EF740(4,4);
          a.Mmx0FE5_8EF540(3,4);
        }
        else if (uVar5 == 2) {
          a.Mmx0FFD_8EE9D0(3,3);
          e.mask = 0;
          e.n = 4;
          e.modrm = 5;
          *(u32 *)&e.b[0] = 0xb5c9d0;
          a.Mmx0FE5_Mem_8EF5F0(3,&e);
        }
        break;
      case 2:
        uVar5 = st2 >> 4 & 3;
        if (uVar5 == 0) {
          a.Mmx0FED_8EEA80(3,3);
        }
        else if (uVar5 == 1) {
          a.Mmx0FED_8EEA80(3,6);
        }
        else if (uVar5 == 2) {
          e.mask = 0;
          e.n = 4;
          e.modrm = 5;
          *(u32 *)&e.b[0] = 0xb5c9d8;
          a.Mmx0FED_Mem_8EEB30(3,&e);
        }
        break;
      case 3:
        uVar5 = st2 >> 4 & 3;
        if (uVar5 != 0) {
          if (uVar5 == 1) {
            uVar7 = 6;
            goto LAB_008f1940;
          }
          if (uVar5 == 2) {
            e.mask = 0;
            e.n = 4;
            e.modrm = 5;
            *(u32 *)&e.b[0] = 0xb5c9d8;
            a.Mmx0FED_Mem_8EEB30(3,&e);
          }
        }
        else {
          uVar7 = 3;
  LAB_008f1940:
          a.Mmx0FED_8EEA80(3,uVar7);
        }
        e.mask = 0;
        e.n = 4;
        e.modrm = 5;
        *(u32 *)&e.b[0] = 0xb160d8;
        a.Mmx0FE9_Mem_8EEDD0(3,&e);
        break;
      case 4:
        uVar6 = st2 >> 4 & 3;
        if (uVar5 != uVar6) {
          uVar5 = st2 >> 6 & 3;
          if (uVar5 == 0) {
            e.mask = 0x18;
            e.b[0] = 0x9c;
            e.modrm = 4;
            e.n = 1;
            a.LoadZx8(7,&e);
            uVar7 = 0x1a;
  LAB_008f1a1d:
            a.OpC1RI(7,uVar7);
          }
          else if (uVar5 == 1) {
            a.Mmx0F67_8EF7F0(4,6);
            a.MmxShift0F73_8EF280(4,0x3a);
            a.MovdFromMm(7,4);
          }
          else if (uVar5 == 2) {
            iVar4 = *(int *)0xb5c9d8 + 6;
            e.mask = 0;
            e.n = 4;
            e.modrm = 5;
            e.b[0] = (undefined1)iVar4;
            e.b[1] = (undefined1)((uint)iVar4 >> 8);
            *(u16 *)&e.b[2] = (undefined2)((uint)iVar4 >> 0x10);
            a.LoadZx16(7,&e);
            uVar7 = 2;
            goto LAB_008f1a1d;
          }
          if (uVar6 == 0) {
            e.mask = 0x18;
            e.b[0] = 0x9c;
            e.modrm = 4;
            e.n = 1;
            a.MovdToMmMem(4,&e);
            a.Mmx0F60_8EF8A0(4,4);
            a.MmxShift0F71_8EF120(4,8);
          }
          else if (uVar6 == 1) {
            a.Mmx0F6F_RR(4,6);
          }
          else if (uVar6 == 2) {
            e.mask = 0;
            e.n = 4;
            e.modrm = 5;
            *(u32 *)&e.b[0] = 0xb5c9d8;
            a.Mmx0F6F_RM(4,&e);
          }
          a.Mmx0FFD_8EE9D0(3,3);
          pe = e2.MakeEnc(7,3,0xb5c5c8);
          a.Mmx0FE5_Mem_8EF5F0(3,pe);
          a.Mmx0FFD_8EE9D0(4,4);
          pe = e2.MakeEnc(7,3,0xb5c7c8);
          a.Mmx0FE5_Mem_8EF5F0(4,pe);
          a.Mmx0FFD_8EE9D0(3,4);
        }
      }
      uVar5 = st2 >> 8 & 3;
      if (uVar5 == 1) {
        a.Mmx0FFD_8EE9D0(2,2);
      }
      else if (uVar5 == 2) {
        a.MmxShift0F71_8EEFC0(2,2);
      }
      uVar5 = st2 >> 10 & 3;
      if (uVar5 == 1) {
        a.Mmx0FFD_8EE9D0(3,3);
      }
      else if (uVar5 == 2) {
        a.MmxShift0F71_8EEFC0(3,2);
      }
      e.mask = 0;
      e.n = 4;
      e.modrm = 5;
      *(u32 *)&e.b[0] = 0xb160d0;
      a.Mmx0F6F_RM(4,&e);
      a.Mmx0FDB_8EE700(3,4);
      a.Mmx0FDF_8EE850(4,2);
      a.Mmx0FFD_8EE9D0(3,4);
    }
  LAB_008f1bb4:
    a.Fn8EE900(4,4);
    if ((st & 0x100000) != 0) {
      a.Mmx0F6F_RR(2,1);
      e.mask = 0;
      e.n = 4;
      e.modrm = 5;
      *(u32 *)&e.b[0] = 0xb5c588;
      a.Mmx0FED_Mem_8EEB30(2,&e);
      e.mask = 0;
      e.n = 4;
      e.modrm = 5;
      *(u32 *)&e.b[0] = 0xb5c588;
      a.Mmx0FD9_Mem_8EEE70(2,&e);
    }
    else {
      if (local_68 == 0) {
        a.Mmx0F62_8EFA00(2,1);
        a.Mmx0F68_8EFAB0(2,1);
      }
      else {
        a.MmxPshufw(2,1,0xd);
        a.MmxShift0F71_8EF120(2,8);
      }
    }
  }
  else {
    switch (uVar6) {
    case 1: {
      if ((char)(st >> 8) < '\0') {
        if ((st & 0x10000) != 0) {
          a.Mmx0FFD_8EE9D0(3,3);
          a.Mmx0F6F_RR(4,5);
          a.Mmx0F6F_RR(6,7);
          a.MmxShift0F72_8EF3E0(4,0xc);
          a.MmxShift0F72_8EF3E0(6,0xc);
          a.Mmx0F6B_8EF740(4,6);
          a.Mmx0FE5_8EF540(3,4);
          a.Fn8EE900(4,4);
        }
        else {
          a.Mmx0FFD_8EE9D0(3,3);
          a.Mmx0FE5_8EF540(3,5);
        }
      }
    } break;
    case 2: {
      a.Mmx0F6F_RR(6,3);
      a.MmxShift0F71_8EEFC0(3,2);
      a.MmxShift0F73_8EF280(6,0x32);
      a.MovdFromMm(7,6);
      a.Mmx0F6F_RR(4,7);
      a.Mmx0F6F_RR(6,5);
      a.MmxShift0F72_8EF3E0(4,0x11);
      a.MmxShift0F72_8EF3E0(6,0x11);
      pe = e2.MakeEnc(7,3,0xb5c5c8);
      a.Mmx0FE5_Mem_8EF5F0(3,pe);
      a.Mmx0F6B_8EF740(6,4);
      pe = e2.MakeEnc(7,3,0xb5c7c8);
      a.Mmx0FE5_Mem_8EF5F0(6,pe);
      a.Fn8EE900(4,4);
      a.Mmx0FFD_8EE9D0(3,6);
    } break;
    case 3: {
      a.MmxShift0F71_8EF120(3,1);
      a.Mmx0F6F_RR(4,7);
      a.Mmx0F6F_RR(6,5);
      a.MmxShift0F72_8EF3E0(4,0xc);
      a.MmxShift0F72_8EF3E0(6,0xc);
      a.Mmx0F6B_8EF740(6,4);
      e.mask = 0;
      e.n = 4;
      e.modrm = 5;
      *(u32 *)&e.b[0] = 0xb160e0;
      a.Mmx0F6F_RM(4,&e);
      a.Fn8EE900(4,3);
      e.mask = 0;
      e.n = 4;
      e.modrm = 5;
      *(u32 *)&e.b[0] = 0xb5c9c8;
      a.Mmx0FE5_Mem_8EF5F0(3,&e);
      a.Mmx0FE5_8EF540(6,4);
      a.Fn8EE900(4,4);
      a.Mmx0FFD_8EE9D0(3,6);
      a.MmxShift0F71_8EF330(3,6);
    } break;
    }
  }
LAB_008f1f28:
  uVar5 = local_30;
  if (local_30 != 7) {
    if (flag22 != '\0') {
      a.Mmx0F67_8EF7F0(6,3);
      a.MmxShift0F73_8EF280(6,0x38);
      a.MovdFromMm(7,6);
    }
    else {
      a.MovdFromMm(7,3);
      a.OpC1RI(7,0x18);
    }
    e.mask = 0;
    e.n = 4;
    e.modrm = 5;
    *(u32 *)&e.b[0] = 0xb5c5bc;
    a.Cmp32RM(7,&e);
    switch(uVar5) {
    case 1:
      uVar7 = 5;
      break;
    case 2:
      uVar7 = 0xd;
      break;
    case 3:
      uVar7 = 0xf;
      break;
    case 4:
      uVar7 = 0xe;
      break;
    case 5:
      uVar7 = 0xc;
      break;
    case 6:
      uVar7 = 4;
      break;
    default:
      goto switchD_008f1fa9_default;
    }
    a.JccRel8To(uVar7,local_64);
  }
switchD_008f1fa9_default:
  uVar5 = local_40;
  if (flag21 == '\0') goto LAB_008f2264;
  if ((((local_40 == 4) || (local_40 == 5)) || (uVar6 = st >> 3 & 7, uVar6 == 4)) ||
     (uVar6 == 5)) {
    a.Mmx0F6F_RR(6,3);
    a.Mmx0F67_8EF7F0(6,6);
    a.MmxShift0F73_8EF280(6,0x3a);
    a.MovdFromMm(7,6);
  }
  if (flag23 != '\0') {
    e.mask = 0x42;
    e.b[0] = 0x71;
    e.modrm = 4;
    e.n = 1;
    a.MovdToMmMem(6,&e);
    a.Mmx0F60_8EF8A0(6,4);
  }
  switch(uVar5) {
  case 4:
    a.MmxShift0F71_8EEFC0(3,2);
    puVar2 = (u32 *)0xb5c5c8;
    goto LAB_008f20e6;
  case 5:
    a.MmxShift0F71_8EEFC0(3,2);
    puVar2 = (u32 *)0xb5c7c8;
LAB_008f20e6:
    pe = e2.MakeEnc(7,3,(u32)puVar2);
    a.Mmx0FE5_Mem_8EF5F0(3,pe);
    break;
  case 6:
    a.Mmx0FD5_8EF490(3,6);
    a.MmxShift0F71_8EF120(3,8);
    break;
  case 7:
    a.Mmx0FD5_8EF490(3,6);
    a.Mmx0F6F_RR(4,6);
    a.MmxShift0F71_8EF120(3,8);
    a.Mmx0FF9_8EED20(4,6);
    a.Mmx0F6F_RR(3,4);
    a.Fn8EE900(4,4);
  }
  uVar6 = st >> 3 & 7;
  switch(uVar6) {
  case 2:
    a.Mmx0FD5_8EF490(6,3);
    a.MmxShift0F71_8EF120(6,8);
    break;
  case 3:
    a.Mmx0F6F_RR(4,6);
    a.Mmx0FD5_8EF490(6,3);
    a.MmxShift0F71_8EF120(6,8);
    a.Mmx0FF9_8EED20(4,6);
    a.Mmx0F6F_RR(6,4);
    a.Fn8EE900(4,4);
    break;
  case 4:
    a.MmxShift0F71_8EEFC0(6,2);
    puVar2 = (u32 *)0xb5c5c8;
    goto LAB_008f21bb;
  case 5:
    a.MmxShift0F71_8EEFC0(6,2);
    puVar2 = (u32 *)0xb5c7c8;
LAB_008f21bb:
    pe = e2.MakeEnc(7,3,(u32)puVar2);
    a.Mmx0FE5_Mem_8EF5F0(6,pe);
  }
  if (uVar5 == 0) {
    if (uVar6 == 0) {
      a.Fn8EE900(3,3);
    }
  }
  else if (uVar6 != 0) {
    a.Mmx0FFD_8EE9D0(3,6);
  }
LAB_008f2264:
  if (flag20 != '\0') {
    uVar5 = st >> 9 & 7;
    if (uVar5 != 7) {
      e.mask = 0x44;
      e.b[0] = 0x32;
      e.modrm = 0x44;
      e.n = 2;
      e.b[1] = 2;
      a.LoadZx16(7,&e);
    }
    if ((st & 0x1000) != 0) {
      e.mask = 0x44;
      e.b[0] = 0x32;
      e.modrm = 4;
      e.n = 1;
      a.Store16(&e,0);
    }
    a.Op3RR_8ED530(0,5);
    a.Op15();
    if (uVar5 != 7) {
      a.Cmp16RR(0,7);
      a.JccRel32To(local_44,local_24);
    }
  }
  uVar5 = local_1c;
  if (local_1c != 0) {
    if ((st & 0x100000) == 0) {
      if (local_68 == 0) {
        a.MmxShift0F73_8EF280(2,0x30);
      }
      else {
        a.Mmx0F67_8EF7F0(2,2);
      }
    }
    else {
      a.MmxShift0F72_8EF1D0(2,0x14);
      a.Mmx0F6B_8EF740(2,2);
      a.Mmx0F67_8EF7F0(2,2);
    }
    if ((st2 & 0x1000) == 0) {
      a.Mmx0FFE_8EEBD0(1,0);
    }
    e.mask = 0;
    e.n = 4;
    e.modrm = 5;
    *(u32 *)&e.b[0] = 0xb5c580;
    a.Mmx0FDB_Mem_8EE7B0(2,&e);
  }
  uVar7 = local_58;
  if ((flag21 != '\0') && (flag22 != '\0')) {
    a.Mmx0F67_8EF7F0(local_58,local_58);
  }
  if (uVar5 != 0) {
    a.MovdFromMm(3,2);
  }
  uVar1 = local_4c;
  if (flag21 != '\0') {
    if ((local_68 == 0) || (flag23 != '\0')) {
      e.mask = 0x42;
      e.b[0] = 0x71;
      e.modrm = 4;
      e.n = 1;
      a.Mmx0F7E_Store(&e,uVar7);
    }
    else {
      a.Mmx0F76_RR(local_4c,local_4c);
      a.MmxShift0F73_8EF280(uVar1,0x20);
      e.mask = 0x42;
      e.b[0] = 0x71;
      e.modrm = 4;
      e.n = 1;
      a.Lea(7,&e);
      a.MmxMaskmovq(uVar7,uVar1);
    }
  }
  if ((flag1f != '\0') && ((st & 0x10000) != 0)) {
    if (uVar5 != 0) {
      e.mask = 0;
      e.n = 4;
      e.modrm = 5;
      *(u32 *)&e.b[0] = 0xb5ca08;
      a.Mmx0FFE_Mem_8EEC80(5,&e);
      e.mask = 0;
      e.n = 4;
      e.modrm = 5;
      *(u32 *)&e.b[0] = 0xb5ca10;
      a.Mmx0FFE_Mem_8EEC80(7,&e);
    }
    else {
      a.Mmx0FFE_8EEBD0(5,0);
      a.Mmx0FFE_8EEBD0(7,1);
    }
  }
  a.Op81RI_8ED670(6,2);
  a.JccRel32To(0xc,local_5c);
  a.Flush();
  uVar6 = a.cursor;
  e.mask = 0;
  e.n = 4;
  e.modrm = 5;
  *(u32 *)&e.b[0] = 0xb5ca3c;
  a.Load32(3,&e);
  e.mask = 0;
  e.n = 4;
  e.modrm = 5;
  *(u32 *)&e.b[0] = 0xb5ca40;
  a.Load32(7,&e);
  e.mask = 0;
  e.n = 4;
  e.modrm = 5;
  *(u32 *)&e.b[0] = 0xb5c9e4;
  a.Load32(5,&e);
  e.mask = 0;
  e.n = 4;
  e.modrm = 5;
  *(u32 *)&e.b[0] = 0xb5c9e0;
  a.Load32(2,&e);
  e.mask = 0x80;
  e.n = 0;
  e.modrm = 7;
  a.Load32(1,&e);
  e.mask = 8;
  e.n = 0;
  e.modrm = 3;
  a.Load32(6,&e);
  e.mask = 0x80;
  e.n = 1;
  e.modrm = 0x47;
  e.b[0] = 4;
  a.OpRM_3_8ED5E0(1,&e);
  e.mask = 8;
  e.n = 1;
  e.modrm = 0x43;
  e.b[0] = 4;
  a.OpRM_3_8ED5E0(6,&e);
  e.mask = 0x80;
  e.n = 0;
  e.modrm = 7;
  a.Store32(&e,1);
  e.mask = 0;
  e.n = 4;
  e.modrm = 5;
  *(u32 *)&e.b[0] = 0xb5c5a0;
  a.Load32(0,&e);
  e.mask = 8;
  e.n = 0;
  e.modrm = 3;
  a.Store32(&e,6);
  a.Op2bRR_8ED990(5,0);
  if (uVar5 != 0) {
    e.mask = 8;
    e.n = 1;
    e.modrm = 0x43;
    e.b[0] = 8;
    a.Mmx0F6F_RM(1,&e);
    e.mask = 8;
    e.n = 1;
    e.modrm = 0x43;
    e.b[0] = 0x10;
    a.Mmx0FFE_Mem_8EEC80(1,&e);
    e.mask = 8;
    e.n = 1;
    e.modrm = 0x43;
    e.b[0] = 8;
    a.Mmx0F7F_Store(&e,1);
  }
  e.mask = 8;
  e.n = 1;
  e.modrm = 0x43;
  e.b[0] = 0x18;
  a.Mmx0F6F_RM(5,&e);
  e.mask = 8;
  e.n = 1;
  e.modrm = 0x43;
  e.b[0] = 0x20;
  a.Mmx0F6F_RM(7,&e);
  if ((st & 0x10000) != 0) {
    e.mask = 8;
    e.n = 1;
    e.modrm = 0x43;
    e.b[0] = 0x28;
    a.Mmx0FFE_Mem_8EEC80(5,&e);
    e.mask = 8;
    e.n = 1;
    e.modrm = 0x43;
    e.b[0] = 0x30;
    a.Mmx0FFE_Mem_8EEC80(7,&e);
    e.mask = 8;
    e.n = 1;
    e.modrm = 0x43;
    e.b[0] = 0x18;
    a.Mmx0F7F_Store(&e,5);
    e.mask = 8;
    e.n = 1;
    e.modrm = 0x43;
    e.b[0] = 0x20;
    a.Mmx0F7F_Store(&e,7);
  }
  if (flag20 != '\0') {
    e.mask = 8;
    e.n = 1;
    e.modrm = 0x43;
    e.b[0] = 0x38;
    a.Load32(0,&e);
    e.mask = 0;
    e.n = 4;
    e.modrm = 5;
    *(u32 *)&e.b[0] = 0xb5c9ec;
    a.Load32(7,&e);
    e.mask = 8;
    e.n = 1;
    e.modrm = 0x43;
    e.b[0] = 0x3c;
    a.OpRM_3_8ED5E0(0,&e);
    e.mask = 0;
    e.n = 4;
    e.modrm = 5;
    *(u32 *)&e.b[0] = 0xb5c5a4;
    a.OpRM_2b_8EDA40(7,&e);
    e.mask = 8;
    e.n = 1;
    e.modrm = 0x43;
    e.b[0] = 0x38;
    a.Store32(&e,0);
    e.mask = 0;
    e.n = 4;
    e.modrm = 5;
    *(u32 *)&e.b[0] = 0xb5c9ec;
    a.Store32(&e,7);
  }
  a.DecR(2);
  a.JccRel32To(0xf,local_20);
  if (uVar5 != 0) {
    e.mask = 0;
    e.n = 4;
    e.modrm = 5;
    *(u32 *)&e.b[0] = 0xb5c9e8;
    a.Load32(4,&e);
  }
  if (local_68 != 0) {
    a.Sfence();
  }
  a.Ret();
  if (local_50 != (int *)0x0) {
    *local_50 = (local_54 - (int)local_50) + -4;
  }
  if (local_2c != (int *)0x0) {
    *local_2c = (uVar6 - (int)local_2c) + -4;
  }
  if (local_38 != (int *)0x0) {
    *local_38 = (local_54 - (int)local_38) + -4;
  }
  if (local_3c != (int *)0x0) {
    *local_3c = (uVar6 - (int)local_3c) + -4;
  }
  if (local_34 != (int *)0x0) {
    *local_34 = (uVar6 - (int)local_34) + -4;
  }
  if (local_28 != (int *)0x0) {
    *local_28 = (uVar6 - (int)local_28) + -4;
  }
  a.Flush();
  *err = a.cursor - a.base;
  a.q.Dtor();
  return (st >> 0x14 & 1) << 3 | (uint)(flag1f != '\0') | -(uint)(flag20 != '\0') & 4 |
         -(uint)(uVar5 != 0) & 2;
}


#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 008EFFF0
