
/* ==== FUN_10009cf9 @ 10009cf9 ==== 
 * signature: undefined4 __stdcall FUN_10009cf9(int param_1, int * param_2)
 * body: 10009cf9-10009f14
 */

undefined4 FUN_10009cf9(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  uint local_138 [65];
  int local_34;
  uint local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  uint local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001d210;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xfffffea8;
  iVar1 = FUN_1000a0ec();
  if (iVar1 == 0) {
    uVar2 = FUN_10009fa2();
    return uVar2;
  }
  local_28 = *(int *)(param_1 + 4);
  local_8 = 0;
  iVar1 = (**(code **)(**(int **)(local_28 + 0x18) + 0x20))
                    (*(undefined4 *)(local_28 + 0x18),*(undefined4 *)(local_28 + 0x2c));
  if (iVar1 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  iVar3 = (**(code **)(*param_2 + 0x14))(param_2,8,local_138,0x10c,s_PshopFilterInitData_1001e024);
  if (iVar3 != 0) {
    FUN_10009fc0(iVar3,0);
  }
  local_2c = FUN_10014c20(local_138);
  if (local_2c < 0x104) {
    FUN_10014de8((uint *)(iVar1 + 0x48),local_138);
  }
  else {
    FUN_10014c70((char *)(iVar1 + 0x48),(char *)local_138,0x103);
    *(undefined1 *)(iVar1 + 0x14b) = 0;
  }
  local_20 = FUN_100074e9(local_138);
  if (local_20 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  if (local_34 == 0x5069504c) {
    FUN_10007d7c(*(int **)(local_28 + 8),local_20,local_30,iVar1);
  }
  else {
    FUN_10007f50(*(int **)(local_28 + 8),local_20,local_30,iVar1);
  }
  (**(code **)(**(int **)(local_28 + 0x18) + 0x24))
            (*(undefined4 *)(local_28 + 0x18),*(undefined4 *)(local_28 + 0x2c));
  FUN_100072f9(local_20);
  local_20 = 0;
  local_24 = 0;
  local_8 = 0xffffffff;
  FUN_1000a158();
  uVar2 = FUN_10009fa2();
  return uVar2;
}


