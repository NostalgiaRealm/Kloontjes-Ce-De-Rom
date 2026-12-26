
/* ==== FUN_10002fd0 @ 10002fd0 ==== 
 * signature: undefined __fastcall FUN_10002fd0(undefined4 * param_1)
 * body: 10002fd0-10003076
 */

void __fastcall FUN_10002fd0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10003077;
  *param_1 = &PTR_FUN_1000c388;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  piVar1 = (int *)param_1[3];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  param_1[3] = 0;
  piVar1 = (int *)param_1[4];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  param_1[4] = 0;
  piVar1 = (int *)param_1[0x14];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[0x14] = 0;
  }
  if (DAT_10010310 != (int *)0x0) {
    (**(code **)(*DAT_10010310 + 8))(DAT_10010310);
  }
  DAT_10010310 = (int *)0x0;
  local_8 = 0xffffffff;
  FUN_10003081();
  *unaff_FS_OFFSET = local_10;
  return;
}


