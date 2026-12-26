
/* ==== FUN_10010682 @ 10010682 ==== 
 * signature: undefined __cdecl FUN_10010682(undefined4 * param_1, undefined4 * param_2)
 * body: 10010682-100107b2
 */

void __cdecl FUN_10010682(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d370;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  *param_1 = 0;
  param_1[5] = 0;
  local_8 = 0;
  iVar1 = (**(code **)*param_2)(param_2,&DAT_1001d420,param_1);
  if (iVar1 != 0) {
    FUN_10009fc0(iVar1,0);
  }
  (**(code **)*param_2)(param_2,&DAT_1001d480,param_1 + 1);
  uVar2 = (**(code **)(*(int *)*param_1 + 0x10))(*param_1,0x250);
  param_1[5] = uVar2;
  if (param_1[5] == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  iVar1 = (**(code **)(*(int *)*param_1 + 0x20))(*param_1,param_1[5]);
  if (iVar1 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  FUN_1000ef63(iVar1);
  (**(code **)(*(int *)*param_1 + 0x24))(*param_1,param_1[5]);
  *unaff_FS_OFFSET = local_14;
  return;
}


