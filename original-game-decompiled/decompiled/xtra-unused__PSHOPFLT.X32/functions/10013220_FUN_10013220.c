
/* ==== FUN_10013220 @ 10013220 ==== 
 * signature: undefined __cdecl FUN_10013220(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 10013220-10013439
 */

void __cdecl FUN_10013220(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  undefined4 *unaff_FS_OFFSET;
  short local_48;
  int local_44;
  undefined1 *local_40;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d520;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_8 = 0;
  iVar1 = (**(code **)(*param_1 + 0x10))(param_1,0x3400);
  if (iVar1 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  iVar2 = (**(code **)(*param_1 + 0x10))(param_1,0x10000);
  if (iVar2 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  iVar3 = (**(code **)(*param_1 + 0x20))(param_1,param_2);
  local_40 = (undefined1 *)(**(code **)(*param_1 + 0x20))(param_1,param_3);
  local_44 = (**(code **)(*param_1 + 0x20))(param_1,iVar2);
  pbVar4 = (byte *)(**(code **)(*param_1 + 0x20))(param_1,iVar1);
  FUN_10013ba5(local_44,pbVar4,iVar3,0x100);
  do {
    uVar5 = FUN_10013ac7(local_44,(char *)pbVar4,0x100);
  } while (0 < (short)uVar5);
  for (local_48 = -0x8000; local_48 != 0; local_48 = local_48 + -1) {
    *local_40 = *(undefined1 *)(local_44 + 1);
    local_40 = local_40 + 1;
    local_44 = local_44 + 2;
  }
  (**(code **)(*param_1 + 0x24))(param_1,param_2);
  (**(code **)(*param_1 + 0x24))(param_1,param_3);
  (**(code **)(*param_1 + 0x24))(param_1,iVar2);
  (**(code **)(*param_1 + 0x14))(param_1,iVar2);
  (**(code **)(*param_1 + 0x24))(param_1,iVar1);
  (**(code **)(*param_1 + 0x14))(param_1,iVar1);
  *unaff_FS_OFFSET = local_14;
  return;
}


