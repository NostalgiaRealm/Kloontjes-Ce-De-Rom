
/* ==== FUN_100055a0 @ 100055a0 ==== 
 * signature: undefined __fastcall FUN_100055a0(undefined4 * param_1)
 * body: 100055a0-1000562a
 */

void __fastcall FUN_100055a0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  uint local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10005636;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 1;
  *param_1 = &PTR_FUN_1002ef00;
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))(1);
  }
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 4))(1);
  }
  piVar1 = (int *)param_1[0x12];
  if (piVar1 != (int *)0x0) {
    FUN_10002ed0(piVar1);
    FUN_10013ac6((int)piVar1);
  }
  local_8 = local_8 & 0xffffff00;
  FUN_1000562b();
  local_8 = 0xffffffff;
  FUN_10005640();
  *unaff_FS_OFFSET = local_10;
  return;
}


