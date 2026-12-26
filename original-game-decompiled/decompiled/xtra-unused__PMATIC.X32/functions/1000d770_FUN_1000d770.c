
/* ==== FUN_1000d770 @ 1000d770 ==== 
 * signature: undefined __stdcall FUN_1000d770(int param_1)
 * body: 1000d770-1000d88d
 */

void FUN_1000d770(int param_1)

{
  undefined4 *unaff_FS_OFFSET;
  void *local_ac;
  INT_PTR local_a8;
  undefined1 local_a4 [76];
  undefined1 local_58 [4];
  undefined4 local_54;
  undefined4 local_50 [12];
  undefined4 local_20 [2];
  undefined4 local_18;
  undefined1 *local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000d8e6;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_14 = &stack0xffffff44;
  local_18 = 0;
  FUN_1001f799();
  FUN_1001f753(local_20);
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0xb8))
            (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_54);
  (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0xa8))
            (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),local_58,&local_ac);
  FUN_1001c574(local_50);
  local_8._0_1_ = 2;
  FUN_1001ca9a(local_50,local_ac);
  FUN_100025c0(local_a4,local_50);
  local_8 = CONCAT31(local_8._1_3_,3);
  local_a8 = FUN_1001c3a6((int)local_a4);
  FUN_1001cac8((int)local_50);
  (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0xbc))
            (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),local_54);
  if (local_a8 == 2) {
    FUN_1000d910(param_1);
  }
  local_8._0_1_ = 2;
  FUN_1000d8c8();
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_1000d8d4();
  FUN_1000d8a8();
  return;
}


