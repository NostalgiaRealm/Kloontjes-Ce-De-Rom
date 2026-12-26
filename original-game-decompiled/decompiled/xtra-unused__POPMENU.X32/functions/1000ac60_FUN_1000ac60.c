
/* ==== FUN_1000ac60 @ 1000ac60 ==== 
 * signature: undefined __fastcall FUN_1000ac60(int param_1)
 * body: 1000ac60-1000ad12
 */

void __fastcall FUN_1000ac60(int param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000ad1c;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  FUN_10006d90();
  if (*(int *)(param_1 + 0x10) == 0) {
    puVar1 = FUN_10002d20(local_18,0xffffe0ba);
    local_8 = 0;
    local_14 = *puVar1;
    __CxxThrowException_8(&local_14,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_1000ad13();
  }
  else if (*(int *)(param_1 + 0xc) != 0) {
    GlobalUnlock(*(HGLOBAL *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  FUN_1000ad26();
  return;
}


