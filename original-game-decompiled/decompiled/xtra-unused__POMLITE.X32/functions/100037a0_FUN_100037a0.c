
/* ==== FUN_100037a0 @ 100037a0 ==== 
 * signature: undefined __fastcall FUN_100037a0(undefined4 * param_1)
 * body: 100037a0-1000382a
 */

void __fastcall FUN_100037a0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  uint local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10003836;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 1;
  *param_1 = &PTR_FUN_100258e8;
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))(1);
  }
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 4))(1);
  }
  piVar1 = (int *)param_1[0x12];
  if (piVar1 != (int *)0x0) {
    FUN_10002d90(piVar1);
    FUN_1000b78a((int)piVar1);
  }
  local_8 = local_8 & 0xffffff00;
  FUN_1000382b();
  local_8 = 0xffffffff;
  FUN_10003840();
  *unaff_FS_OFFSET = local_10;
  return;
}


