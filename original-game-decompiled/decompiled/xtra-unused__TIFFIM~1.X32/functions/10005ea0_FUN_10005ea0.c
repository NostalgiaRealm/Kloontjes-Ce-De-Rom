
/* ==== FUN_10005ea0 @ 10005ea0 ==== 
 * signature: undefined __fastcall FUN_10005ea0(undefined4 * param_1)
 * body: 10005ea0-10005f03
 */

void __fastcall FUN_10005ea0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10005f04;
  *param_1 = &PTR_FUN_10020428;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  piVar1 = (int *)param_1[5];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = (int *)param_1[0x212];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  local_8 = 0xffffffff;
  FUN_10005f0e();
  *unaff_FS_OFFSET = local_10;
  return;
}


