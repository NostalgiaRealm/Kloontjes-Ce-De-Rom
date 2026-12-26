
/* ==== FUN_00434d7f @ 00434d7f ==== 
 * signature: undefined __stdcall FUN_00434d7f(short param_1)
 * body: 00434d7f-00434dca
 */

void FUN_00434d7f(short param_1)

{
  undefined4 *puVar1;
  undefined *puVar2;
  
  if (DAT_0052795c != '\0') {
    return;
  }
  if ((short)DAT_00527948 == param_1) {
    return;
  }
  if (0 < param_1) {
    puVar1 = (undefined4 *)FUN_004f2a28(param_1);
    if (puVar1 != (undefined4 *)0x0) {
      puVar2 = (undefined *)*puVar1;
      goto LAB_00434db2;
    }
    param_1 = 0;
  }
  puVar2 = &DAT_0052ce56;
LAB_00434db2:
  FUN_004deacc((int)puVar2);
  DAT_0052794c._0_2_ = 0;
  DAT_00527948._0_2_ = param_1;
  return;
}


