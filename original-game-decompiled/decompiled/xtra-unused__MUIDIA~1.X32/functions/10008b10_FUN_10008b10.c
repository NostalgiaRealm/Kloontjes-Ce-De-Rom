
/* ==== FUN_10008b10 @ 10008b10 ==== 
 * signature: undefined __fastcall FUN_10008b10(undefined4 * param_1)
 * body: 10008b10-10008b70
 */

void __fastcall FUN_10008b10(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10008b77;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_FUN_10020b38;
  local_8 = 0;
  piVar1 = (int *)FUN_10018650();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x18))(piVar1,DAT_1002b1c4,param_1[2]);
  }
  *unaff_FS_OFFSET = local_10;
  return;
}


