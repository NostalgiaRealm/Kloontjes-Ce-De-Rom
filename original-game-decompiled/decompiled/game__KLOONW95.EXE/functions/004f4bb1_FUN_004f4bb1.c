
/* ==== FUN_004f4bb1 @ 004f4bb1 ==== 
 * signature: undefined __stdcall FUN_004f4bb1(char param_1)
 * body: 004f4bb1-004f4c6b
 */

void FUN_004f4bb1(char param_1)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  int local_2c [7];
  int local_10;
  undefined4 local_8;
  
  sVar1 = *(short *)(DAT_0052e60a + 0x5f16);
  if (sVar1 == 0) {
    return;
  }
  iVar3 = sVar1 * 0x18 + DAT_0052e60a;
  local_8 = *(undefined4 *)(iVar3 + 0xfac);
  if (param_1 != '\0') goto LAB_004f4c2d;
  if (*(short *)(iVar3 + 0x1f3c) == (short)local_8) {
    local_8._2_2_ = (short)((uint)local_8 >> 0x10);
    bVar2 = false;
    if (*(short *)(iVar3 + 0x1f3e) != local_8._2_2_) goto LAB_004f4c03;
  }
  else {
LAB_004f4c03:
    bVar2 = true;
  }
  if (!bVar2) {
    local_10 = 0;
    FUN_00431b24(sVar1,0x28,0,DAT_0052e60a,local_2c);
    if (local_10 != 0) {
      return;
    }
  }
LAB_004f4c2d:
  if (*(short *)(DAT_0052e60a + 0x5f14) != 0) {
    FUN_004dd04e((short *)(sVar1 * 8 + DAT_0052e60a + 0x2ad8),-1,-1);
  }
  FUN_004f8282(DAT_0052e60a,0);
  return;
}


