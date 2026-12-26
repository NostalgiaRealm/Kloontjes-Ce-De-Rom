
/* ==== FUN_1000db3e @ 1000db3e ==== 
 * signature: undefined __fastcall FUN_1000db3e(undefined4 * param_1)
 * body: 1000db3e-1000dbde
 */

void __fastcall FUN_1000db3e(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000dbe8;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  FUN_10006d90();
  if (param_1[2] == 0) {
    puVar1 = FUN_10002d20(local_18,0xffffe0ba);
    local_8 = 0;
    local_14 = *puVar1;
    __CxxThrowException_8(&local_14,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_1000dbdf();
  }
  else {
    (**(code **)(*(int *)param_1[2] + 0x18))(0);
    *param_1 = 0;
  }
  FUN_1000dbf2();
  return;
}


