
/* ==== FUN_100010f3 @ 100010f3 ==== 
 * signature: undefined4 __stdcall FUN_100010f3(int param_1, undefined4 * param_2)
 * body: 100010f3-1000122d
 */

undefined4 FUN_100010f3(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  int local_40 [6];
  int local_28;
  undefined1 local_24;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001d010;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffa8;
  local_24 = 0;
  local_28 = *(int *)(param_1 + 4);
  FUN_10014bdc(local_40,0,0x18);
  local_8 = 0;
  iVar1 = (**(code **)(**(int **)(local_28 + 0x18) + 0x20))
                    (*(undefined4 *)(local_28 + 0x18),*(undefined4 *)(local_28 + 0x2c));
  if (iVar1 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  FUN_10011195((undefined4 *)(local_28 + 0x18),iVar1,param_2);
  FUN_10005901((undefined4 *)(local_28 + 0x18),iVar1,local_40,2);
  FUN_10010bff(local_40,(undefined4 *)(local_28 + 0x18),iVar1);
  FUN_10005901((undefined4 *)(local_28 + 0x18),iVar1,local_40,3);
  local_24 = 1;
  FUN_10010844(local_40,(undefined4 *)(local_28 + 0x18),iVar1);
  (**(code **)(**(int **)(local_28 + 0x18) + 0x24))
            (*(undefined4 *)(local_28 + 0x18),*(undefined4 *)(local_28 + 0x2c));
  *unaff_FS_OFFSET = local_14;
  return 0;
}


