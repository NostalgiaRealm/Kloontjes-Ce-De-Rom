
/* ==== FUN_1000b090 @ 1000b090 ==== 
 * signature: undefined __fastcall FUN_1000b090(int param_1)
 * body: 1000b090-1000b0fb
 */

void __fastcall FUN_1000b090(int param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_74 [84];
  tagRECT local_20;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000b0fc;
  *unaff_FS_OFFSET = &local_10;
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_10017974(local_74,param_1);
    local_8 = 0;
    GetClientRect(*(HWND *)(param_1 + 0x1c),&local_20);
    (**(code **)(**(int **)(param_1 + 0x30) + 0x18))(local_74,&local_20);
    local_8 = 0xffffffff;
    FUN_1000b106();
  }
  *unaff_FS_OFFSET = local_10;
  return;
}


