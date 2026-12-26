
/* ==== FUN_10003aa0 @ 10003aa0 ==== 
 * signature: undefined __fastcall FUN_10003aa0(int * param_1)
 * body: 10003aa0-10003b5e
 */

void __fastcall FUN_10003aa0(int *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  short local_38;
  undefined2 uStack_36;
  undefined2 uStack_34;
  int local_28;
  undefined4 local_24;
  undefined4 local_20 [2];
  undefined4 local_18;
  undefined1 *local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_10003b8f;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_14 = &stack0xffffffb4;
  local_18 = 0;
  FUN_1001f753(local_20);
  local_8 = 1;
  local_24 = (**(code **)(*param_1 + 0x14))();
  (**(code **)(*param_1 + 0x20))(0,0);
  (**(code **)(*param_1 + 0x2c))(&local_38,0xe);
  local_28 = (**(code **)(*param_1 + 0x28))();
  if ((local_38 == DAT_100340ac) && (CONCAT22(uStack_34,uStack_36) == local_28)) {
    local_18 = 1;
  }
  (**(code **)(*param_1 + 0x20))(local_24,0);
  FUN_10003b6b();
  return;
}


