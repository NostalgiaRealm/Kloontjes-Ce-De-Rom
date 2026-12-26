
/* ==== FUN_1088_03f2 @ 1088:03f2 ==== 
 * signature: undefined2 __stdcall16far FUN_1088_03f2(long * param_1, undefined4 * param_2, int param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6, undefined2 param_7)
 * body: 1088:03f2-1088:04a6;1088:04a8-1088:0509
 */

undefined2 __stdcall16far
FUN_1088_03f2(long *param_1,undefined4 *param_2,int param_3,undefined4 param_4,undefined4 param_5,
             undefined4 *param_6,undefined2 param_7)

{
  uint uVar1;
  undefined1 extraout_AH;
  ulong uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  int unaff_SS;
  int local_16;
  undefined1 local_13;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_13 = 0;
  uVar6 = (undefined2)((ulong)*param_6 >> 0x10);
  iVar4 = (int)*param_6;
  local_12 = (code *)*(undefined4 *)(iVar4 + 0x18);
  FUN_1010_03d6(&local_16,unaff_SS,(undefined2 *)*(undefined4 *)(iVar4 + 0x14));
  local_a = 0;
  uVar6 = (undefined2)((ulong)*param_6 >> 0x10);
  iVar5 = (int)*param_6;
  iVar4 = *(int *)(iVar5 + 8);
  uVar1 = iVar4 - 1;
  iVar4 = *(int *)(iVar5 + 10) - (uint)(iVar4 == 0);
  local_6 = CONCAT22(iVar4,uVar1);
  iVar5 = 1;
  local_e = -1;
  uVar2 = (ulong)uVar1;
  if (-1 < iVar4) {
    do {
      uVar3 = (iVar4 - local_a._2_2_) - (uint)((uint)uVar2 < (uint)local_a);
      uVar1 = (uint)(CONCAT12((uVar3 & 1) != 0,(uint)uVar2 - (uint)local_a) >> 1);
      iVar4 = uVar1 + (uint)local_a;
      iVar5 = ((int)uVar3 >> 1) + local_a._2_2_ + (uint)CARRY2(uVar1,(uint)local_a);
      local_e = CONCAT22(iVar5,iVar4);
      iVar5 = (*(code *)local_12)((char *)s_iTime_1628_100d + 3,iVar4,iVar5,param_4,param_5,param_6,
                                  param_7);
      if (iVar5 == 0) {
        local_13 = 1;
        if (param_3 != 0 || param_2 != (undefined4 *)0x0) {
          *param_2 = *(undefined4 *)((int)*param_6 + (int)local_e * 8 + 0x20);
        }
        goto LAB_1088_04da;
      }
      if (iVar5 < 1) {
        local_6 = local_e - 1;
      }
      else {
        local_a = local_e + 1;
      }
      uVar2 = local_6;
      iVar4 = local_6._2_2_;
    } while (local_a <= (long)local_6);
  }
  if (0 < iVar5) {
    local_e = local_e + 1;
  }
LAB_1088_04da:
  if (param_1 != (long *)0x0) {
    *param_1 = local_e;
  }
  FUN_1010_0404();
  return CONCAT11(extraout_AH,local_13);
}


