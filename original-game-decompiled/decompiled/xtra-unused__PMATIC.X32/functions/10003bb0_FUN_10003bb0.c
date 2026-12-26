
/* ==== FUN_10003bb0 @ 10003bb0 ==== 
 * signature: undefined __fastcall FUN_10003bb0(int * param_1)
 * body: 10003bb0-10003c3f
 */

void __fastcall FUN_10003bb0(int *param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_20 [2];
  undefined4 local_18;
  undefined1 *local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_10003c70;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_14 = &stack0xffffffc8;
  local_18 = 0;
  FUN_1001f753(local_20);
  local_8 = 1;
  uVar1 = (**(code **)(*param_1 + 0x14))();
  (**(code **)(*param_1 + 0x20))(0,0);
  puVar2 = FUN_100040b0(param_1,s___PS_Adobe_100340d0);
  if (-1 < (int)puVar2) {
    local_18 = 1;
  }
  (**(code **)(*param_1 + 0x20))(uVar1,0);
  FUN_10003c4c();
  return;
}


