
/* ==== FUN_10014401 @ 10014401 ==== 
 * signature: undefined __cdecl FUN_10014401(undefined4 * param_1, byte param_2, int param_3, byte param_4, int param_5)
 * body: 10014401-100145ad
 */

void __cdecl FUN_10014401(undefined4 *param_1,byte param_2,int param_3,byte param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  short local_20;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d550;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  param_1[0xe] = 1;
  local_8 = 0;
  uVar1 = (**(code **)(*(int *)*param_1 + 0x10))(*param_1,0x300);
  param_1[0xf] = uVar1;
  if (param_1[0xf] == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  FUN_1001357d((int *)param_1[2],(int *)*param_1,param_1[0xf]);
  iVar2 = (**(code **)(*(int *)*param_1 + 0x20))(*param_1,param_1[0xf]);
  if (iVar2 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  for (local_20 = 0; local_20 < 3; local_20 = local_20 + 1) {
    *(undefined1 *)(local_20 + param_3) = *(undefined1 *)((uint)param_2 * 3 + (int)local_20 + iVar2)
    ;
    *(undefined1 *)(local_20 + param_5) = *(undefined1 *)((uint)param_4 * 3 + (int)local_20 + iVar2)
    ;
  }
  *(undefined1 *)(param_3 + 3) = 0;
  *(undefined1 *)(param_5 + 3) = 0;
  (**(code **)(*(int *)*param_1 + 0x24))(*param_1,param_1[0xf]);
  uVar1 = (**(code **)(*(int *)*param_1 + 0x10))(*param_1,0x8000);
  param_1[0x10] = uVar1;
  if (param_1[0x10] == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  FUN_10013220((int *)*param_1,param_1[0xf],param_1[0x10]);
  *unaff_FS_OFFSET = local_14;
  return;
}


