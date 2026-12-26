
/* ==== FUN_100085d4 @ 100085d4 ==== 
 * signature: undefined4 __stdcall FUN_100085d4(int param_1, undefined4 * param_2)
 * body: 100085d4-10008794
 */

undefined4 FUN_100085d4(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_4c;
  int local_48;
  int local_44;
  int local_40;
  undefined4 local_30;
  int local_2c;
  undefined1 local_28;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001d190;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff9c;
  local_28 = 0;
  local_2c = *(int *)(param_1 + 4);
  FUN_10014bdc(&local_48,0,0x18);
  local_8 = 0;
  iVar1 = (**(code **)(**(int **)(local_2c + 0x18) + 0x20))
                    (*(undefined4 *)(local_2c + 0x18),*(undefined4 *)(local_2c + 0x2c));
  if (iVar1 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  FUN_10011195((undefined4 *)(local_2c + 0x18),iVar1,param_2);
  FUN_100077e0(local_2c + 0x18,iVar1,2,0,0,0);
  FUN_10010bff(&local_48,(undefined4 *)(local_2c + 0x18),iVar1);
  local_20 = 0;
  local_30 = 0;
  local_4c = 0;
  if (local_48 != 0) {
    local_4c = (**(code **)(**(int **)(local_2c + 0x18) + 0x18))
                         (*(undefined4 *)(local_2c + 0x18),local_48);
  }
  if (local_44 != 0) {
    local_30 = (**(code **)(**(int **)(local_2c + 0x18) + 0x18))
                         (*(undefined4 *)(local_2c + 0x18),local_44);
  }
  if (local_40 != 0) {
    local_20 = (**(code **)(**(int **)(local_2c + 0x18) + 0x18))
                         (*(undefined4 *)(local_2c + 0x18),local_40);
  }
  FUN_100077e0(local_2c + 0x18,iVar1,3,local_4c,local_30,local_20);
  local_28 = 1;
  FUN_10010844(&local_48,(undefined4 *)(local_2c + 0x18),iVar1);
  (**(code **)(**(int **)(local_2c + 0x18) + 0x24))
            (*(undefined4 *)(local_2c + 0x18),*(undefined4 *)(local_2c + 0x2c));
  *unaff_FS_OFFSET = local_14;
  return 0;
}


