
/* ==== FUN_10012810 @ 10012810 ==== 
 * signature: LRESULT __stdcall FUN_10012810(HWND param_1, UINT param_2, WPARAM param_3, LPARAM param_4)
 * body: 10012810-100128e3;100128ec-10012b8d;10012ba9-10012c47;10012c50-10012d36;10012e7a-10012ebb;10012ec4-10012edb
 */

LRESULT FUN_10012810(HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4)

{
  undefined *puVar1;
  undefined1 *puVar2;
  char *pcVar3;
  undefined4 *puVar4;
  HBRUSH h;
  HGDIOBJ h_00;
  HICON pHVar5;
  LONG dwNewLong;
  WNDPROC lpPrevWndFunc;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_f4c [396];
  undefined1 local_dc0 [396];
  undefined1 local_c34 [396];
  undefined1 local_aa8 [396];
  undefined1 local_91c [396];
  undefined1 local_790 [1188];
  int local_2ec [66];
  int local_1e4 [66];
  HDC local_dc;
  HWND local_d8;
  tagPAINTSTRUCT local_d4;
  tagRECT local_94;
  int local_84 [6];
  char *local_6c;
  HANDLE local_68;
  HWND local_64;
  char *local_60;
  HANDLE local_5c;
  HWND local_58;
  undefined **local_4c;
  int local_48;
  undefined **local_44;
  int local_40;
  undefined **local_3c;
  int local_38;
  LRESULT local_28;
  HBITMAP local_20;
  HDC local_1c;
  char local_18;
  char local_17;
  char local_15;
  undefined1 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10012ee4;
  *unaff_FS_OFFSET = &local_10;
  local_15 = '\x01';
  local_14 = &stack0xfffff0a8;
  local_20 = (HBITMAP)0x0;
  local_1c = (HDC)0x0;
  local_8 = 0;
  if (param_2 == 0xf) {
    local_6c = (char *)0x0;
    local_68 = (HANDLE)0x0;
    local_64 = param_1;
    local_18 = '\0';
    local_14 = &stack0xfffff0a8;
    local_68 = GetPropA(param_1,s_BitmapInfoProp_1002b054);
    puVar1 = PTR_s_BitmapInfoHelper_1002aff8;
    if (local_68 == (HANDLE)0x0) {
      local_48 = 0;
      local_4c = &PTR_FUN_10020868;
      FUN_10003150(local_2ec,DAT_1002b19c);
      pcVar3 = (char *)(**(code **)(local_2ec[0] + 4))(puVar1,1);
      FUN_100047b0(&local_4c,pcVar3);
      local_8._0_1_ = 1;
      FUN_10017860(local_f4c,(char *)(local_48 + 1),(char *)0x0,0,0x80040001);
      __CxxThrowException_8(local_f4c,&DAT_10021e98);
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_100128e4();
    }
    else if ((local_68 == (HANDLE)0x0) &&
            (local_68 = GlobalAlloc(0x42,0x10), local_68 == (HGLOBAL)0x0)) {
      FUN_10017f30(local_dc0,(char *)0x0,(char *)0x0,0,0x80040002);
      __CxxThrowException_8(local_dc0,&DAT_10022248);
    }
    local_6c = GlobalLock(local_68);
    if (local_18 != '\0') {
      *local_6c = '\0';
      local_6c[4] = '\0';
      local_6c[5] = '\0';
      local_6c[6] = '\0';
      local_6c[7] = '\0';
      local_6c[8] = '\0';
      local_6c[9] = '\0';
      local_6c[10] = '\0';
      local_6c[0xb] = '\0';
      local_6c[0xc] = '\0';
    }
    local_8 = CONCAT31(local_8._1_3_,2);
    local_40 = 0;
    local_44 = &PTR_FUN_10020830;
    puVar4 = (undefined4 *)FUN_10018610();
    (**(code **)*puVar4)(puVar4,&DAT_10020248,&local_40);
    if (local_40 == 0) {
      FUN_100175c0(local_c34,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
      __CxxThrowException_8(local_c34,&DAT_100220b8);
    }
    local_8._0_1_ = 3;
    local_dc = (HDC)0x0;
    local_d8 = param_1;
    local_dc = BeginPaint(param_1,&local_d4);
    local_8 = CONCAT31(local_8._1_3_,4);
    GetClientRect(param_1,&local_94);
    local_1c = CreateCompatibleDC(local_dc);
    if (local_1c == (HDC)0x0) {
      FUN_10017f30(local_aa8,(char *)0x0,(char *)0x0,0,0x80040002);
      __CxxThrowException_8(local_aa8,&DAT_10022248);
    }
    if (*local_6c == '\0') {
      local_20 = CreateCompatibleBitmap
                           (local_dc,local_94.right - local_94.left,local_94.bottom - local_94.top);
      SelectObject(local_1c,local_20);
      h = GetSysColorBrush(0xf);
      SelectObject(local_1c,h);
      h_00 = GetStockObject(8);
      SelectObject(local_1c,h_00);
      Rectangle(local_1c,local_94.left,local_94.top,local_94.right + 1,local_94.bottom + 1);
      if ((local_6c == (char *)0x0) || (*local_6c != '\0')) {
        pHVar5 = (HICON)0x0;
      }
      else {
        pHVar5 = *(HICON *)(local_6c + 4);
      }
      DrawIcon(local_1c,0,0,pHVar5);
    }
    else {
      if ((local_6c == (char *)0x0) || (*local_6c == '\0')) {
        local_20 = (HBITMAP)0x0;
      }
      else {
        local_20 = *(HBITMAP *)(local_6c + 4);
      }
      SelectObject(local_1c,local_20);
    }
    FUN_10013180(param_1,local_dc,local_20,local_1c);
    if (*local_6c == '\0') {
      DeleteObject(local_20);
    }
    DeleteDC(local_1c);
    local_15 = '\0';
    local_8._0_1_ = 3;
    FUN_10012b8e();
    local_8._0_1_ = 2;
    FUN_10012b99();
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_10012ba1();
    puVar2 = local_14;
  }
  else {
    puVar2 = &stack0xfffff0a8;
    if (param_2 == 2) {
      local_60 = (char *)0x0;
      local_5c = (HANDLE)0x0;
      local_58 = param_1;
      local_17 = '\0';
      local_5c = GetPropA(param_1,s_BitmapInfoProp_1002b054);
      puVar1 = PTR_s_BitmapInfoHelper_1002aff8;
      if (local_5c == (HANDLE)0x0) {
        local_38 = 0;
        local_3c = &PTR_FUN_10020868;
        FUN_10003150(local_1e4,DAT_1002b19c);
        pcVar3 = (char *)(**(code **)(local_1e4[0] + 4))(puVar1,1);
        FUN_100047b0(&local_3c,pcVar3);
        local_8._0_1_ = 5;
        FUN_10017860(local_91c,(char *)(local_38 + 1),(char *)0x0,0,0x80040001);
        __CxxThrowException_8(local_91c,&DAT_10021e98);
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_10012c48();
      }
      else if ((local_5c == (HANDLE)0x0) &&
              (local_5c = GlobalAlloc(0x42,0x10), local_5c == (HGLOBAL)0x0)) {
        FUN_10017f30(local_790,(char *)0x0,(char *)0x0,0,0x80040002);
        __CxxThrowException_8(local_790,&DAT_10022248);
      }
      local_60 = GlobalLock(local_5c);
      if (local_17 != '\0') {
        *local_60 = '\0';
        local_60[4] = '\0';
        local_60[5] = '\0';
        local_60[6] = '\0';
        local_60[7] = '\0';
        local_60[8] = '\0';
        local_60[9] = '\0';
        local_60[10] = '\0';
        local_60[0xb] = '\0';
        local_60[0xc] = '\0';
      }
      local_8._0_1_ = 6;
      if (*local_60 == '\0') {
        if (local_60 == (char *)0x0) {
          pHVar5 = (HICON)0x0;
        }
        else {
          pHVar5 = *(HICON *)(local_60 + 4);
        }
        DestroyIcon(pHVar5);
      }
      dwNewLong = 0;
      if (local_60 != (char *)0x0) {
        dwNewLong = *(LONG *)(local_60 + 8);
      }
      SetWindowLongA(param_1,-4,dwNewLong);
      RemovePropA(local_58,s_BitmapInfoProp_1002b054);
      GlobalUnlock(local_5c);
      GlobalFree(local_5c);
      local_5c = (HANDLE)0x0;
      local_15 = '\0';
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_10012d37();
      puVar2 = local_14;
    }
  }
  local_14 = puVar2;
  local_8 = 0xffffffff;
  if (local_15 == '\0') {
    local_28 = DefWindowProcA(param_1,param_2,param_3,param_4);
  }
  else {
    FUN_10012fb0(local_84,param_1,'\0');
    local_8 = 10;
    if (local_84[0] == 0) {
      lpPrevWndFunc = (WNDPROC)0x0;
    }
    else {
      lpPrevWndFunc = *(WNDPROC *)(local_84[0] + 8);
    }
    local_28 = CallWindowProcA(lpPrevWndFunc,param_1,param_2,param_3,param_4);
    local_8 = 0xffffffff;
    FUN_10012ebc();
  }
  *unaff_FS_OFFSET = local_10;
  return local_28;
}


