
/* ==== FUN_10010e70 @ 10010e70 ==== 
 * signature: DWORD __fastcall FUN_10010e70(int param_1)
 * body: 10010e70-10010fb0
 */

DWORD __fastcall FUN_10010e70(int param_1)

{
  undefined4 *puVar1;
  HWND hWndParent;
  INT_PTR IVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1b0 [392];
  DWORD local_28;
  HWND local_24;
  HINSTANCE local_20;
  undefined4 local_1c;
  undefined **local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10010fb1;
  *unaff_FS_OFFSET = &local_10;
  local_28 = 0;
  if ((*(char *)(param_1 + 0x24) == '\0') && (*(int *)(param_1 + 0x34) != 0)) {
    local_14 = (int *)0x0;
    local_18 = &PTR_FUN_10020830;
    puVar1 = (undefined4 *)FUN_10018610();
    (**(code **)*puVar1)(puVar1,&DAT_10020248,&local_14);
    if (local_14 == (int *)0x0) {
      FUN_100175c0(local_1b0,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
      __CxxThrowException_8(local_1b0,&DAT_100220b8);
    }
    local_8 = 0;
    FUN_10006b10(*(void **)(param_1 + 0x14),3,0,0);
    *(undefined1 *)(param_1 + 0x24) = 1;
    hWndParent = *(HWND *)(*(int *)(param_1 + 0x14) + 0x28);
    (**(code **)(*local_14 + 0xa8))(local_14,&local_20,&local_24);
    if (hWndParent == (HWND)0x0) {
      hWndParent = GetActiveWindow();
      if (hWndParent == (HWND)0x0) {
        hWndParent = local_24;
      }
    }
    (**(code **)(*local_14 + 0xb8))(local_14,&local_1c);
    IVar2 = DialogBoxIndirectParamA
                      (local_20,*(LPCDLGTEMPLATEA *)(param_1 + 0x34),hWndParent,FUN_100125c0,param_1
                      );
    (**(code **)(*local_14 + 0xbc))(local_14,local_1c);
    if (IVar2 == -1) {
      local_28 = GetLastError();
    }
    else {
      local_28 = *(DWORD *)(param_1 + 0x2c);
    }
    *(undefined1 *)(param_1 + 0x24) = 0;
    local_8 = 0xffffffff;
    FUN_10010fbb();
  }
  *unaff_FS_OFFSET = local_10;
  return local_28;
}


