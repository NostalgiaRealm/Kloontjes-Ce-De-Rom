
/* ==== FUN_1000d2e0 @ 1000d2e0 ==== 
 * signature: undefined4 __fastcall FUN_1000d2e0(undefined4 * param_1)
 * body: 1000d2e0-1000d385;1000d398-1000d456
 */

undefined4 __fastcall FUN_1000d2e0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  HWND pHVar3;
  undefined4 *puVar4;
  int *piVar5;
  HDC hdc;
  undefined4 *unaff_FS_OFFSET;
  tagMSG local_4c;
  tagPOINT local_30;
  int local_28 [2];
  int local_20;
  int local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000d386;
  *unaff_FS_OFFSET = &local_10;
  iVar1 = FUN_1000d460((int)param_1);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    pHVar3 = CreateWindowExA(0xc,*(LPCSTR *)(param_1[3] + 0x3c),s_Preview_Window_100343ec,0x90800000
                             ,param_1[6],param_1[7],param_1[4],param_1[5],(HWND)0x0,(HMENU)0x0,
                             *(HINSTANCE *)(DAT_1002ae40 + 0x60),(LPVOID)0x0);
    *param_1 = pHVar3;
    if (pHVar3 == (HWND)0x0) {
      puVar4 = (undefined4 *)FUN_10013a4b(0xc);
      if (puVar4 == (undefined4 *)0x0) {
        local_18 = (undefined4 *)0x0;
      }
      else {
        local_14 = puVar4;
        FUN_1001f676(puVar4);
        local_8 = 0xffffffff;
        local_14[2] = 0;
        *local_14 = &PTR_FUN_1002eb98;
        local_18 = local_14;
      }
      FUN_10013d3b(&local_18,&DAT_10034228);
    }
    local_1c = *(undefined4 *)(param_1[2] + 8);
    local_20 = *(int *)(param_1[2] + 4);
    piVar5 = (int *)FUN_1000c970((void *)param_1[3],local_28,&local_20);
    local_20 = *piVar5;
    local_1c = piVar5[1];
    hdc = GetDC((HWND)*param_1);
    SetViewportOrgEx(hdc,local_20,local_1c,&local_30);
    ReleaseDC((HWND)*param_1,hdc);
    param_1[0xb] = 1;
    UpdateWindow((HWND)*param_1);
    iVar1 = param_1[0xb];
    while (iVar1 != 0) {
      GetMessageA(&local_4c,(HWND)0x0,0,0);
      TranslateMessage(&local_4c);
      DispatchMessageA(&local_4c);
      iVar1 = param_1[0xb];
    }
    uVar2 = param_1[0xc];
  }
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}


