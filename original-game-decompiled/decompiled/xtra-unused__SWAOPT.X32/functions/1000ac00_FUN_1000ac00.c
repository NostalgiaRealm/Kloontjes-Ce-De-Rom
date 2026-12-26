
/* ==== FUN_1000ac00 @ 1000ac00 ==== 
 * signature: undefined __fastcall FUN_1000ac00(undefined4 * param_1)
 * body: 1000ac00-1000ac60
 */

void __fastcall FUN_1000ac00(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000ac67;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_FUN_10015278;
  local_8 = 0;
  piVar1 = (int *)FUN_10005780();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x18))(piVar1,DAT_100180d8,param_1[2]);
  }
  *unaff_FS_OFFSET = local_10;
  return;
}


