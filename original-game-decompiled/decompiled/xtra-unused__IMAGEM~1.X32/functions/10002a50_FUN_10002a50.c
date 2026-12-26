
/* ==== FUN_10002a50 @ 10002a50 ==== 
 * signature: undefined __fastcall FUN_10002a50(undefined4 * param_1)
 * body: 10002a50-10002ad7
 */

void __fastcall FUN_10002a50(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10002ad8;
  *param_1 = &PTR_FUN_1000d3f0;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  piVar1 = (int *)param_1[3];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = (int *)param_1[4];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = (int *)param_1[0x57];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  if (DAT_10011a54 != (int *)0x0) {
    (**(code **)(*DAT_10011a54 + 8))(DAT_10011a54);
  }
  local_8 = 0xffffffff;
  FUN_10002ae2();
  *unaff_FS_OFFSET = local_10;
  return;
}


