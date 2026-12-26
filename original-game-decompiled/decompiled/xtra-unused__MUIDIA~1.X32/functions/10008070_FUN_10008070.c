
/* ==== FUN_10008070 @ 10008070 ==== 
 * signature: int __stdcall FUN_10008070(int * param_1, LPCSTR param_2)
 * body: 10008070-1000849c
 */

int FUN_10008070(int *param_1,LPCSTR param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *_Dest;
  BOOL BVar4;
  DWORD DVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  tagOFNA *ptVar11;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_bac [396];
  undefined1 local_a20 [396];
  undefined1 local_894 [396];
  undefined1 local_708 [396];
  undefined1 local_57c [396];
  undefined1 local_3f0 [396];
  undefined1 local_264 [396];
  tagOFNA local_d8;
  undefined **local_7c;
  int *local_78 [16];
  undefined4 local_38 [2];
  HWND local_30;
  HINSTANCE local_2c;
  LPSTR local_28;
  HWND local_24;
  char *local_1c;
  int local_18;
  undefined1 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  uint local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100084ca;
  *unaff_FS_OFFSET = &local_10;
  local_14 = &stack0xfffff448;
  if (param_1 == (int *)0x0) {
    local_18 = -0x7ffbffff;
  }
  else {
    local_1c = (char *)0x0;
    local_18 = 0;
    local_8 = 0;
    local_78[0] = (int *)0x0;
    local_7c = &PTR_FUN_10020830;
    puVar2 = (undefined4 *)FUN_10018610();
    (**(code **)*puVar2)(puVar2,&DAT_10020248,local_78);
    if (local_78[0] == (int *)0x0) {
      FUN_100175c0(local_bac,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
      __CxxThrowException_8(local_bac,&DAT_100220b8);
    }
    local_8 = CONCAT31(local_8._1_3_,1);
    local_1c = (char *)FUN_10013c20(0x21);
    piVar3 = (int *)*param_1;
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)FUN_10018610();
      local_18 = (**(code **)(*piVar3 + 0xc))(piVar3,&DAT_100206a8,&DAT_10020698,param_1);
      if (local_18 != 0) {
        FUN_10017c80(local_a20,(char *)0x0,(char *)0x0,0,local_18);
        __CxxThrowException_8(local_a20,&DAT_100228e0);
      }
      *local_1c = '\0';
    }
    else {
      local_18 = (**(code **)(*piVar3 + 0x54))(piVar3,local_1c,0x20,0);
      if (local_18 != 0) {
        (**(code **)(*(int *)*param_1 + 0x4c))((int *)*param_1,local_1c,0x20);
        local_18 = 0;
      }
    }
    local_24 = (HWND)0x0;
    local_30 = (HWND)0x0;
    local_2c = (HINSTANCE)0x0;
    local_28 = (LPSTR)FUN_10013c20(0x104);
    _Dest = (char *)FUN_10013c20(0x104);
    uVar6 = 0xffffffff;
    pcVar9 = local_1c;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    if (~uVar6 - 1 < 0x104) {
      uVar6 = 0xffffffff;
      pcVar9 = local_1c;
      do {
        pcVar10 = pcVar9;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar10 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar10;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar9 = pcVar10 + -uVar6;
      pcVar10 = _Dest;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar10 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar10 = pcVar10 + 1;
      }
    }
    else {
      _strncpy(_Dest,local_1c,0x104);
      _Dest[0x104] = '\0';
    }
    ptVar11 = &local_d8;
    for (iVar8 = 0x13; iVar8 != 0; iVar8 = iVar8 + -1) {
      ptVar11->lStructSize = 0;
      ptVar11 = (tagOFNA *)&ptVar11->hwndOwner;
    }
    (**(code **)(*local_78[0] + 0xa8))(local_78[0],&local_2c,&local_30);
    local_24 = GetActiveWindow();
    if (local_24 == (HWND)0x0) {
      local_24 = local_30;
    }
    local_d8.hwndOwner = local_24;
    local_d8.hInstance = local_2c;
    local_d8.lStructSize = 0x4c;
    local_d8.lpstrFilter = &DAT_1002886c;
    local_d8.nFilterIndex = 1;
    local_d8.lpstrCustomFilter = (LPSTR)0x0;
    local_d8.nMaxCustFilter = 0;
    local_d8.nMaxFile = 0x104;
    local_d8.lpstrFileTitle = local_28;
    local_d8.nMaxFileTitle = 0x104;
    local_d8.lpstrInitialDir = (LPCSTR)0x0;
    local_d8.lpstrTitle = param_2;
    local_d8.lpstrDefExt = (LPCSTR)0x0;
    local_d8.Flags = 0x6026;
    local_d8.lpfnHook = FUN_100084e0;
    local_d8.lpstrFile = _Dest;
    cVar1 = FUN_100085d0();
    if (cVar1 == '\0') {
      local_d8.Flags = local_d8.Flags | 0x200000;
    }
    else {
      local_d8.Flags = local_d8.Flags | 0x80000;
    }
    (**(code **)(*local_78[0] + 0xb8))(local_78[0],local_38);
    BVar4 = GetSaveFileNameA(&local_d8);
    if (BVar4 == 0) {
      DVar5 = CommDlgExtendedError();
      if (DVar5 == 0) {
        CommDlgExtendedError();
        local_18 = -0x7ffbfc6d;
      }
      else if (DVar5 < 7) {
        if (DVar5 == 6) {
          FUN_10017c80(local_57c,s_CDERR_FINDRESFAILURE_100288a0,(char *)0x0,0,0x80040014);
          __CxxThrowException_8(local_57c,&DAT_100228e0);
        }
        else if (DVar5 == 2) {
          FUN_10017c80(local_708,s_CDERR_INITIALIZATION_10028888,(char *)0x0,0,0x80040014);
          __CxxThrowException_8(local_708,&DAT_100228e0);
        }
      }
      else if (DVar5 == 7) {
        FUN_10017c80(local_3f0,s_CDERR_LOADRESFAILURE_10028870,(char *)0x0,0,0x80040014);
        __CxxThrowException_8(local_3f0,&DAT_100228e0);
      }
      else if (DVar5 == 0xffff) {
        FUN_10017c80(local_264,s_CDERR_DIALOGFAILURE_100288b8,(char *)0x0,0,0x80040014);
        __CxxThrowException_8(local_264,&DAT_100228e0);
      }
    }
    else {
      local_18 = (**(code **)(*(int *)*param_1 + 0xc))((int *)*param_1,_Dest,0xffffffff,0,0);
      if (local_18 != 0) {
        FUN_10017c80(local_894,(char *)0x0,(char *)0x0,0,local_18);
        __CxxThrowException_8(local_894,&DAT_100228e0);
      }
    }
    (**(code **)(*local_78[0] + 0xbc))(local_78[0],local_38[0]);
    FUN_10013d60((int)local_28);
    FUN_10013d60((int)_Dest);
    local_8 = local_8 & 0xffffff00;
    FUN_1000849d();
    local_8 = 0xffffffff;
    FUN_10013d60((int)local_1c);
  }
  *unaff_FS_OFFSET = local_10;
  return local_18;
}


