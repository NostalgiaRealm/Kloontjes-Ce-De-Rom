
/* ==== FUN_1000e67b @ 1000e67b ==== 
 * signature: undefined __fastcall FUN_1000e67b(int * param_1)
 * body: 1000e67b-1000e978
 */

void __fastcall FUN_1000e67b(int *param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  void *this;
  int iVar3;
  DWORD *pDVar4;
  LPBITMAPINFO ptVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *local_48;
  undefined1 local_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  LPVOID local_30;
  undefined4 *local_2c;
  int local_28;
  SIZE_T local_24;
  int local_20;
  HGLOBAL local_1c;
  DWORD local_18;
  LPBITMAPINFO local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000e98f;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_2c = (undefined4 *)0x0;
  local_1c = (HGLOBAL)0x0;
  uVar1 = FUN_1000ebfe((int)(param_1 + 0xe));
  local_24 = (uint)uVar1 * 4 + 0x28;
  local_18 = 0;
  local_14 = (LPBITMAPINFO)0x0;
  local_30 = (LPVOID)0x0;
  local_34 = 0;
  local_38 = 4;
  (**(code **)(*param_1 + 0x48))(param_1[0xd],&local_38);
  local_1c = GlobalAlloc(0x42,local_24);
  if (local_1c == (HGLOBAL)0x0) {
    local_34 = -0x1f42;
  }
  else {
    local_14 = GlobalLock(local_1c);
    pDVar4 = (DWORD *)(param_1 + 0xe);
    ptVar5 = local_14;
    for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
      (ptVar5->bmiHeader).biSize = *pDVar4;
      pDVar4 = pDVar4 + 1;
      ptVar5 = (LPBITMAPINFO)&(ptVar5->bmiHeader).biWidth;
    }
    local_20 = GetDIBits((HDC)param_1[0xc],(HBITMAP)param_1[0xd],0,param_1[0x10],(LPVOID)0x0,
                         local_14,0);
    if (local_20 != 0) {
      local_18 = (local_14->bmiHeader).biSizeImage;
    }
    if (local_18 == 0) {
      local_28 = 1;
      for (local_18 = (local_14->bmiHeader).biWidth * (local_14->bmiHeader).biHeight;
          (local_28 < 4 && ((local_18 & 3) != 0));
          local_18 = local_18 + (local_14->bmiHeader).biHeight) {
        local_28 = local_28 + 1;
      }
    }
    GlobalUnlock(local_1c);
    if (local_20 == 0) {
      FUN_10006d90();
      local_34 = -0x1f5d;
    }
    else {
      local_1c = GlobalReAlloc(local_1c,local_18 + local_24,2);
      if (local_1c == (HGLOBAL)0x0) {
        puVar2 = FUN_10002d20(local_40,0xffffe0be);
        local_8 = 0;
        local_3c = *puVar2;
        __CxxThrowException_8(&local_3c,&DAT_1003aad0);
        local_8 = 0xffffffff;
        FUN_1000e986();
      }
      local_14 = GlobalLock(local_1c);
      local_30 = (LPVOID)((int)&(((tagBITMAPINFO *)(local_14->bmiColors + -10))->bmiHeader).biSize +
                         local_24);
      local_20 = GetDIBits((HDC)param_1[0xc],(HBITMAP)param_1[0xd],0,param_1[0x10],local_30,local_14
                           ,0);
      GlobalUnlock(local_1c);
      if (local_20 == 0) {
        FUN_10006d90();
        local_34 = -0x1f5d;
      }
      else {
        this = (void *)FUN_1002e070(8);
        local_8 = 1;
        if (this == (void *)0x0) {
          local_48 = (undefined4 *)0x0;
        }
        else {
          local_48 = (undefined4 *)FUN_100179e2(this,local_1c);
        }
        local_8 = 0xffffffff;
        local_2c = local_48;
      }
    }
  }
  if (local_1c != (HGLOBAL)0x0) {
    GlobalFree(local_1c);
  }
  if ((local_34 != 0) && (local_2c != (undefined4 *)0x0)) {
    if (local_2c != (undefined4 *)0x0) {
      (**(code **)*local_2c)(1);
    }
    local_2c = (undefined4 *)0x0;
  }
  FUN_1000e999();
  return;
}


