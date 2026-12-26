
/* ==== FUN_10004c80 @ 10004c80 ==== 
 * signature: undefined __fastcall FUN_10004c80(undefined4 * param_1)
 * body: 10004c80-10004d12
 */

void __fastcall FUN_10004c80(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10004d13;
  *param_1 = &PTR_FUN_100203b0;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  piVar1 = (int *)param_1[3];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[3] = 0;
  }
  piVar1 = (int *)param_1[4];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[4] = 0;
  }
  if (DAT_1002f0c0 != (int *)0x0) {
    (**(code **)(*DAT_1002f0c0 + 8))(DAT_1002f0c0);
    DAT_1002f0c0 = (int *)0x0;
  }
  local_8 = 0xffffffff;
  FUN_10004d1d();
  *unaff_FS_OFFSET = local_10;
  return;
}


