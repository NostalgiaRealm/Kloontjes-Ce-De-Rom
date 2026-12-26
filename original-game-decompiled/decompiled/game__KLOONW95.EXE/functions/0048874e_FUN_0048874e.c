
/* ==== FUN_0048874e @ 0048874e ==== 
 * signature: undefined __stdcall FUN_0048874e(void)
 * body: 0048874e-004887e1
 */

void FUN_0048874e(void)

{
  short sVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined2 local_18;
  short local_16;
  undefined4 local_14;
  undefined4 local_10;
  undefined *local_c;
  int *local_8;
  
  piVar4 = (int *)0x0;
  if ((short)DAT_00534982 == 1) {
    puVar3 = (undefined4 *)(*DAT_00534972 + -8 + DAT_0053497a);
    local_c = (undefined *)*puVar3;
    local_8 = (int *)puVar3[1];
    uVar2 = FUN_004796b1(&local_c);
    if ((char)uVar2 != '\0') {
      local_10._2_2_ = 0;
      local_14._2_2_ = 0;
      piVar4 = local_8;
      goto LAB_004887b3;
    }
  }
  sVar1 = FUN_00487cdc(&local_10,&local_14);
  if (sVar1 != 0) {
    return;
  }
LAB_004887b3:
  FUN_00495225(piVar4,&local_10,&local_14,&local_18);
  local_c = (undefined *)0x4;
  local_8 = (int *)(int)local_16;
  FUN_00482f0c((int *)&local_c);
  return;
}


