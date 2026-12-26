
/* ==== FUN_10013380 @ 10013380 ==== 
 * signature: undefined __fastcall FUN_10013380(int param_1)
 * body: 10013380-100133eb
 */

void __fastcall FUN_10013380(int param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_74 [84];
  tagRECT local_20;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100133ec;
  *unaff_FS_OFFSET = &local_10;
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_10021535(local_74,param_1);
    local_8 = 0;
    GetClientRect(*(HWND *)(param_1 + 0x1c),&local_20);
    (**(code **)(**(int **)(param_1 + 0x30) + 0x18))(local_74,&local_20);
    local_8 = 0xffffffff;
    FUN_100133f6();
  }
  *unaff_FS_OFFSET = local_10;
  return;
}


