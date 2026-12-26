
/* ==== FUN_10019df0 @ 10019df0 ==== 
 * signature: undefined4 __stdcall FUN_10019df0(int param_1, int * param_2, LPSTR param_3, undefined4 * param_4, DWORD param_5, int * param_6, int * param_7, int * param_8)
 * body: 10019df0-1001a337
 */

undefined4
FUN_10019df0(int param_1,int *param_2,LPSTR param_3,undefined4 *param_4,DWORD param_5,int *param_6,
            int *param_7,int *param_8)

{
  char cVar1;
  HWND hWnd;
  BOOL BVar2;
  void *pvVar3;
  int *piVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int *this;
  char *pcVar12;
  int *piVar13;
  char **ppcVar14;
  undefined4 *local_214;
  int *local_20c;
  char *local_208;
  LPSTR local_204;
  undefined4 local_200;
  char *local_1fc;
  tagOFNA local_1f8;
  int *local_1a0;
  _OSVERSIONINFOA local_198;
  undefined2 local_104;
  undefined4 local_102 [64];
  
  local_104 = DAT_10035640;
  puVar8 = local_102;
  for (iVar9 = 0x40; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
  *(undefined2 *)puVar8 = 0;
  local_1f8.pvReserved = (void *)0x0;
  local_1f8.dwReserved = (DWORD)param_4;
  local_1a0 = param_7;
  local_1f8.FlagsEx = param_5;
  param_4[0x17] = param_5;
  if (param_6 == (int *)0x0) {
    local_208 = s_TGA_File_1003562c;
  }
  else {
    local_208 = FUN_1001aa80(param_6,param_4,param_8);
    if (*param_8 != 0) {
      return 0;
    }
  }
  FUN_10020240(param_4);
  local_204 = FUN_1001f660(param_4,4,param_8);
  local_1f8.lStructSize = 0x4c;
  hWnd = (HWND)FUN_1001f440(param_4,param_8);
  local_1f8.hwndOwner = GetParent(hWnd);
  local_1f8.hInstance = (HINSTANCE)*param_4;
  local_1f8.lpstrFilter = local_208;
  local_1f8.lpstrFile = (LPSTR)&local_104;
  local_1f8.lpstrCustomFilter = (LPSTR)0x0;
  local_1f8.nMaxCustFilter = 0;
  local_1f8.nFilterIndex = 0;
  local_1f8.lpstrFileTitle = param_3;
  local_1f8.nFileOffset = 0;
  local_1f8.lpstrInitialDir = (LPCSTR)0x0;
  local_1f8.nFileExtension = 0;
  local_1f8.lpstrTitle = local_204;
  local_1f8.nMaxFile = 0x104;
  local_1f8.nMaxFileTitle = 0xfe;
  local_1f8.lCustData = (LPARAM)&local_1f8.pvReserved;
  local_1f8.lpstrDefExt = &DAT_10035628;
  local_1f8.lpfnHook = FUN_1001a800;
  local_198.dwOSVersionInfoSize = 0x94;
  BVar2 = GetVersionExA(&local_198);
  if ((BVar2 == 0) || (local_198.dwPlatformId != 1)) {
    local_1f8.lpTemplateName = s_IDD_NTOPENDLG_10035618;
    local_1f8.Flags = 0x60;
  }
  else {
    local_1f8.lpTemplateName = (char *)0x6a;
    local_1f8.Flags = 0x180064;
  }
  local_214 = (undefined4 *)0x0;
  BVar2 = GetOpenFileNameA(&local_1f8);
  if (BVar2 == 0) {
LAB_1001a2d1:
    *param_8 = -9;
    goto LAB_1001a2d8;
  }
  *param_8 = 0;
  pvVar3 = (void *)FUN_100246d0(0x1c,param_4);
  if (pvVar3 == (void *)0x0) {
    local_214 = (undefined4 *)0x0;
  }
  else {
    local_214 = FUN_10024710(pvVar3,(int)&local_1f8,param_4,param_8);
  }
  if (*param_8 != 0) goto LAB_1001a2d8;
  iVar9 = FUN_10024940((int)local_214);
  *param_2 = iVar9;
  if ((*param_7 != 0) && (*param_2 != 2)) {
    piVar4 = FUN_1001a3b0((int)local_214,param_4,param_7);
    param_7[0xe] = (int)piVar4;
    goto LAB_1001a2d8;
  }
  piVar4 = param_8;
  pcVar5 = (char *)FUN_100248f0((int)local_214);
  uVar10 = 0xffffffff;
  do {
    if (uVar10 == 0) break;
    uVar10 = uVar10 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  pcVar5 = (char *)FUN_1001fcf0(param_4,~uVar10,piVar4);
  if (*param_8 != 0) goto LAB_1001a2d8;
  *pcVar5 = '\0';
  pcVar6 = (char *)FUN_100248f0((int)local_214);
  uVar10 = 0xffffffff;
  do {
    pcVar12 = pcVar6;
    if (uVar10 == 0) break;
    uVar10 = uVar10 - 1;
    pcVar12 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar12;
  } while (cVar1 != '\0');
  uVar10 = ~uVar10;
  pcVar6 = pcVar12 + -uVar10;
  pcVar12 = pcVar5;
  for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
    *(undefined4 *)pcVar12 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar12 = pcVar12 + 4;
  }
  for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
    *pcVar12 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar12 = pcVar12 + 1;
  }
  if (*param_2 == 2) {
    local_20c = (int *)0x0;
    local_200 = 1;
    local_1fc = (char *)0x0;
    if (param_7[0x11] == 3) {
      piVar4 = *(int **)(*(int *)(param_1 + 4) + 8);
      iVar9 = (**(code **)(*piVar4 + 0xc))(piVar4,&DAT_100336b8,&DAT_100336a8,&local_20c);
      *param_8 = iVar9;
      if (iVar9 != 0) goto LAB_1001a2d8;
      puVar8 = &local_200;
      ppcVar14 = &local_1fc;
      uVar7 = FUN_10024910((int)local_214);
      iVar9 = (**(code **)(*local_20c + 0x14))(local_20c,uVar7,ppcVar14,puVar8);
      *param_8 = iVar9;
      if (iVar9 != 0) goto LAB_1001a2d8;
      piVar4 = (int *)FUN_10017d20(local_1fc,local_200,param_7,param_4);
      if (piVar4 == (int *)0x0) goto LAB_1001a2d1;
      this = (int *)0x0;
      pvVar3 = (void *)FUN_1001c040(0x24,param_4);
      if (pvVar3 != (void *)0x0) {
        iVar9 = *param_2;
        uVar10 = FUN_1001a340(pcVar5,param_4);
        puVar8 = param_4;
        pcVar6 = (char *)FUN_10024910((int)local_214);
        uVar11 = FUN_1001a340(pcVar6,puVar8);
        this = FUN_1001c080(pvVar3,param_4,param_7,uVar11,uVar10,iVar9);
      }
      if (this == (int *)0x0) goto LAB_1001a2d8;
      piVar13 = piVar4 + 1;
      this[6] = *piVar4;
      iVar9 = *piVar13;
      while (iVar9 != -1) {
        pvVar3 = (void *)FUN_1001c040(0x24,param_4);
        if (pvVar3 == (void *)0x0) {
          piVar4 = (int *)0x0;
        }
        else {
          iVar9 = *param_2;
          uVar10 = FUN_1001a340(pcVar5,param_4);
          puVar8 = param_4;
          pcVar6 = (char *)FUN_10024910((int)local_214);
          uVar11 = FUN_1001a340(pcVar6,puVar8);
          piVar4 = FUN_1001c080(pvVar3,param_4,param_7,uVar11,uVar10,iVar9);
        }
        if (piVar4 == (int *)0x0) goto LAB_1001a2d8;
        piVar4[6] = *piVar13;
        FUN_1001c190(this,piVar4);
        if (*this != 0) {
          this = piVar4;
        }
        piVar13 = piVar13 + 1;
        iVar9 = *piVar13;
      }
      if (local_20c != (int *)0x0) {
        (**(code **)(*local_20c + 8))(local_20c);
      }
      local_1a0[0xe] = (int)this;
    }
    else if (param_7[0x11] == 2) {
      pvVar3 = (void *)FUN_1001c040(0x24,param_4);
      puVar8 = (undefined4 *)0x0;
      if (pvVar3 != (void *)0x0) {
        iVar9 = *param_2;
        uVar10 = FUN_1001a340(pcVar5,param_4);
        puVar8 = param_4;
        pcVar6 = (char *)FUN_10024910((int)local_214);
        uVar11 = FUN_1001a340(pcVar6,puVar8);
        puVar8 = FUN_1001c080(pvVar3,param_4,param_7,uVar11,uVar10,iVar9);
      }
      goto joined_r0x1001a2b0;
    }
  }
  else {
    pvVar3 = (void *)FUN_1001c040(0x24,param_4);
    puVar8 = (undefined4 *)0x0;
    if (pvVar3 != (void *)0x0) {
      iVar9 = *param_2;
      uVar10 = FUN_1001a340(pcVar5,param_4);
      puVar8 = param_4;
      pcVar6 = (char *)FUN_10024910((int)local_214);
      uVar11 = FUN_1001a340(pcVar6,puVar8);
      puVar8 = FUN_1001c080(pvVar3,param_4,param_7,uVar11,uVar10,iVar9);
    }
joined_r0x1001a2b0:
    if (puVar8 == (undefined4 *)0x0) goto LAB_1001a2d8;
    param_7[0xe] = (int)puVar8;
  }
  if (pcVar5 != (char *)0x0) {
    FUN_1001fd20(param_4,pcVar5);
  }
LAB_1001a2d8:
  if (local_204 != (LPSTR)0x0) {
    FUN_1001fd20(param_4,local_204);
  }
  if ((local_208 != (char *)0x0) && (param_6 != (int *)0x0)) {
    FUN_1001fd20(param_4,local_208);
  }
  if (local_214 != (undefined4 *)0x0) {
    FUN_100248b0(local_214);
    FUN_10024700(local_214);
  }
  FUN_10020260((int)param_4);
  return 0;
}


