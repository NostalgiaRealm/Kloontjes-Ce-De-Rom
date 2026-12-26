
/* ==== FUN_1000ab50 @ 1000ab50 ==== 
 * signature: undefined __fastcall FUN_1000ab50(int param_1)
 * body: 1000ab50-1000ac3d
 */

void __fastcall FUN_1000ab50(int param_1)

{
  LPVOID pvVar1;
  undefined4 *puVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000ac47;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_14 = 0;
  FUN_10006d90();
  if (*(int *)(param_1 + 0x10) == 0) {
    puVar2 = FUN_10002d20(local_1c,0xffffe0ba);
    local_8 = 0;
    local_18 = *puVar2;
    __CxxThrowException_8(&local_18,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_1000ac3e();
  }
  else if (*(int *)(param_1 + 0xc) == 0) {
    pvVar1 = GlobalLock(*(HGLOBAL *)(param_1 + 0x10));
    *(LPVOID *)(param_1 + 0x14) = pvVar1;
    if (*(int *)(param_1 + 0x14) == 0) {
      FUN_10006d90();
    }
    *(undefined4 *)(param_1 + 0xc) = 1;
    local_14 = *(undefined4 *)(param_1 + 0x14);
  }
  else {
    local_14 = *(undefined4 *)(param_1 + 0x14);
  }
  FUN_1000ac51();
  return;
}


