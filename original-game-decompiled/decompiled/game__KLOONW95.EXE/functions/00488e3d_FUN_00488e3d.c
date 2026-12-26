
/* ==== FUN_00488e3d @ 00488e3d ==== 
 * signature: undefined __stdcall FUN_00488e3d(void)
 * body: 00488e3d-00488ebc
 */

void FUN_00488e3d(void)

{
  short sVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined *local_14;
  int *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar4 = (int *)0x0;
  if ((short)DAT_00534982 == 1) {
    puVar3 = (undefined4 *)(*DAT_00534972 + -8 + DAT_0053497a);
    local_14 = (undefined *)*puVar3;
    local_10 = (int *)puVar3[1];
    uVar2 = FUN_004796b1(&local_14);
    if ((char)uVar2 != '\0') {
      local_8._2_2_ = 0;
      local_c._2_2_ = 0;
      piVar4 = local_10;
      goto LAB_00488ea2;
    }
  }
  sVar1 = FUN_00487cdc(&local_8,&local_c);
  if (sVar1 != 0) {
    return;
  }
LAB_00488ea2:
  FUN_0049520d(piVar4,&local_8,&local_c);
  FUN_00482f0c((int *)0x0);
  return;
}


