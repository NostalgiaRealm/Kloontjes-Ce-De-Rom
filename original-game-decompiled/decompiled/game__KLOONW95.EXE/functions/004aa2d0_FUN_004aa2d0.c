
/* ==== FUN_004aa2d0 @ 004aa2d0 ==== 
 * signature: undefined4 __stdcall FUN_004aa2d0(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 004aa2d0-004aa385
 */

undefined4 FUN_004aa2d0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_18;
  undefined4 local_14;
  short local_10;
  short local_e;
  short local_c;
  short local_a;
  undefined4 local_8;
  
  if (param_1 != 0) {
    FUN_00457ea8(1);
  }
  local_18 = *param_3;
  local_14 = param_3[1];
  uVar1 = *param_2;
  local_10 = (short)uVar1 + -4;
  local_c = (short)uVar1 + 4;
  uVar4 = 1;
  local_8._2_2_ = (short)((uint)uVar1 >> 0x10);
  local_e = local_8._2_2_ + -4;
  local_a = local_8._2_2_ + 4;
  local_8 = uVar1;
  while (iVar3 = FUN_004584d1(), iVar3 == 0) {
    local_8 = DAT_00536f88;
    if (param_1 == 0) {
      FUN_004dc5cc((short *)&local_8);
    }
    uVar2 = FUN_004de276(local_8,(short *)&local_18);
    if (((char)uVar2 != '\0') || (uVar2 = FUN_004de276(local_8,&local_10), (char)uVar2 == '\0'))
    goto LAB_004aa371;
  }
  uVar4 = 0;
LAB_004aa371:
  if (param_1 != 0) {
    FUN_00457ea8(0);
  }
  return uVar4;
}


