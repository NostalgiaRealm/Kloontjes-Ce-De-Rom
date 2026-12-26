
/* ==== FUN_10013b61 @ 10013b61 ==== 
 * signature: LRESULT __stdcall FUN_10013b61(HWND param_1, UINT param_2, WPARAM param_3, void * param_4)
 * body: 10013b61-10013cd1;10013cd7-10013d30
 */

LRESULT FUN_10013b61(HWND param_1,UINT param_2,WPARAM param_3,void *param_4)

{
  void *pvVar1;
  CWnd *pCVar2;
  uint uVar3;
  CWnd *pCVar4;
  LRESULT LVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *unaff_FS_OFFSET;
  WPARAM WVar9;
  tagRECT local_54;
  uint local_44;
  uint local_40;
  WNDPROC local_3c;
  undefined4 local_38 [7];
  LPVOID local_1c;
  LRESULT local_18;
  undefined1 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_10013d89;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_14 = &stack0xffffff8c;
  local_3c = GetPropA(param_1,(LPCSTR)(uint)DAT_10021170);
  local_1c = FUN_1001ead4();
  puVar7 = (undefined4 *)((int)local_1c + 0x13c);
  puVar8 = local_38;
  for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  *(HWND *)((int)local_1c + 0x13c) = param_1;
  *(UINT *)((int)local_1c + 0x140) = param_2;
  *(WPARAM *)((int)local_1c + 0x144) = param_3;
  *(void **)((int)local_1c + 0x148) = param_4;
  local_8 = 0;
  local_40 = 1;
  if (param_2 == 6) {
    pCVar4 = (CWnd *)FUN_10013a88(param_4);
    WVar9 = param_3;
    pCVar2 = (CWnd *)FUN_10013a88(param_1);
    FUN_100137ca(pCVar2,WVar9,pCVar4);
  }
  else if (param_2 == 0x20) {
    uVar3 = (uint)param_4 >> 0x10;
    iVar6 = (int)(short)param_4;
    pCVar4 = (CWnd *)FUN_10013a88(param_1);
    iVar6 = FUN_10013882(pCVar4,iVar6,uVar3);
    local_40 = (uint)(iVar6 == 0);
  }
  else if (param_2 == 0x82) {
    SetWindowLongA(param_1,-4,(LONG)local_3c);
    RemovePropA(param_1,(LPCSTR)(uint)DAT_10021170);
  }
  else if (param_2 == 0x110) {
    pvVar1 = (void *)FUN_10013a88(param_1);
    FUN_10013712((int)pvVar1,&local_54,(LONG *)&local_44);
    local_40 = 0;
    local_18 = CallWindowProcA(local_3c,param_1,0x110,param_3,(LPARAM)param_4);
    FUN_10013739(pvVar1,&local_54.left,local_44);
  }
  if (local_40 != 0) {
    local_18 = CallWindowProcA(local_3c,param_1,param_2,param_3,(LPARAM)param_4);
  }
  LVar5 = FUN_10013d67();
  return LVar5;
}


