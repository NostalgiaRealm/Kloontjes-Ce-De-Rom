
/* ==== FUN_1000ab50 @ 1000ab50 ==== 
 * signature: undefined4 * __fastcall FUN_1000ab50(undefined4 * param_1)
 * body: 1000ab50-1000abc6
 */

undefined4 * __fastcall FUN_1000ab50(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000abcd;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_FUN_10015278;
  param_1[1] = 0;
  param_1[2] = 0;
  local_8 = 0;
  piVar1 = (int *)FUN_10005780();
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,DAT_100180d8,param_1 + 2);
    param_1[1] = uVar2;
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}


