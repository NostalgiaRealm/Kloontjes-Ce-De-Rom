
/* ==== FUN_10001d20 @ 10001d20 ==== 
 * signature: undefined __fastcall FUN_10001d20(int param_1)
 * body: 10001d20-10001e3e
 */

void __fastcall FUN_10001d20(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_78 [52];
  int local_44 [3];
  int local_38;
  undefined1 local_34 [12];
  byte *local_28 [3];
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  code *pcStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10001e4f;
  *unaff_FS_OFFSET = &local_10;
  local_14 = param_1;
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x18))();
  }
  FUN_10001b70(local_14);
  iVar1 = FUN_1000a930();
  if (iVar1 == 0) {
    FUN_1001bb66(local_28,(uint *)s_Printed_by_an_unregistered_copy_o_10034008);
    local_8 = 0;
    FUN_1000c240((void *)*DAT_1003431c,local_44);
    iVar1 = *(int *)(local_14 + 8);
    local_1c = (local_44[0] + 1) - *(int *)(iVar1 + 4);
    local_18 = (local_38 + -4) - *(int *)(iVar1 + 8);
    puVar2 = FUN_1001bb66(local_34,(uint *)s_arial_10034000);
    local_8._0_1_ = 1;
    FUN_1001bbe9((void *)(iVar1 + 0x1c),puVar2);
    local_8._0_1_ = 0;
    FUN_10001e47();
    *(undefined4 *)(*(int *)(local_14 + 8) + 0x28) = 9;
    *(undefined4 *)(*(int *)(local_14 + 8) + 0x2c) = 0;
    *(undefined4 *)(*(int *)(local_14 + 8) + 0x30) = 0;
    FUN_100056f0(*(int *)(local_14 + 8));
    FUN_1000fc30(local_78,local_1c,local_18,local_28[0],local_14);
    local_8._0_1_ = 2;
    FUN_10005840(*(int *)(local_14 + 8));
    FUN_100104e0((int)local_78);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_10001e3f();
    local_8 = 0xffffffff;
    FUN_10001e59();
  }
  *unaff_FS_OFFSET = local_10;
  return;
}


