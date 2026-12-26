
/* ==== FUN_10007350 @ 10007350 ==== 
 * signature: undefined4 __fastcall FUN_10007350(undefined4 * param_1)
 * body: 10007350-100073f5;10007408-100074c6
 */

undefined4 __fastcall FUN_10007350(undefined4 *param_1)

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
  pcStack_c = FUN_100073f6;
  *unaff_FS_OFFSET = &local_10;
  iVar1 = FUN_100074d0((int)param_1);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    pHVar3 = CreateWindowExA(0xc,*(LPCSTR *)(param_1[3] + 0x3c),s_Preview_Window_1002a204,0x90800000
                             ,param_1[6],param_1[7],param_1[4],param_1[5],(HWND)0x0,(HMENU)0x0,
                             *(HINSTANCE *)(DAT_10021e40 + 0x60),(LPVOID)0x0);
    *param_1 = pHVar3;
    if (pHVar3 == (HWND)0x0) {
      puVar4 = (undefined4 *)FUN_1000b70f(0xc);
      if (puVar4 == (undefined4 *)0x0) {
        local_18 = (undefined4 *)0x0;
      }
      else {
        local_14 = puVar4;
        FUN_100161d6(puVar4);
        local_8 = 0xffffffff;
        local_14[2] = 0;
        *local_14 = &PTR_FUN_10025e10;
        local_18 = local_14;
      }
      FUN_1000ba2d(&local_18,&DAT_1002a1e8);
    }
    local_1c = *(undefined4 *)(param_1[2] + 8);
    local_20 = *(int *)(param_1[2] + 4);
    piVar5 = (int *)FUN_10006a10((void *)param_1[3],local_28,&local_20);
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


