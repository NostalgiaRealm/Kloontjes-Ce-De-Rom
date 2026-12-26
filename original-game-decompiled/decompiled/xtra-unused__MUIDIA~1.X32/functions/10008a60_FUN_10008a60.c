
/* ==== FUN_10008a60 @ 10008a60 ==== 
 * signature: undefined4 * __fastcall FUN_10008a60(undefined4 * param_1)
 * body: 10008a60-10008ad6
 */

undefined4 * __fastcall FUN_10008a60(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10008add;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_FUN_10020b38;
  param_1[1] = 0;
  param_1[2] = 0;
  local_8 = 0;
  piVar1 = (int *)FUN_10018650();
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,DAT_1002b1c4,param_1 + 2);
    param_1[1] = uVar2;
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}


