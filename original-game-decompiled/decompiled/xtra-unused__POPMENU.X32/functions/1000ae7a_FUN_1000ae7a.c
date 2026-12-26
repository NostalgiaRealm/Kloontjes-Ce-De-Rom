
/* ==== FUN_1000ae7a @ 1000ae7a ==== 
 * signature: undefined __fastcall FUN_1000ae7a(int param_1)
 * body: 1000ae7a-1000af2e
 */

void __fastcall FUN_1000ae7a(int param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1c [4];
  undefined4 local_18;
  SIZE_T local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000af38;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_14 = 0;
  FUN_10006d90();
  if (*(int *)(param_1 + 0x10) == 0) {
    puVar1 = FUN_10002d20(local_1c,0xffffe0ba);
    local_8 = 0;
    local_18 = *puVar1;
    __CxxThrowException_8(&local_18,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_1000af2f();
  }
  else {
    local_14 = GlobalSize(*(HGLOBAL *)(param_1 + 0x10));
    if (*(int *)(param_1 + 0x18) != 0) {
      local_14 = *(SIZE_T *)(param_1 + 0x1c);
    }
  }
  FUN_1000af42();
  return;
}


