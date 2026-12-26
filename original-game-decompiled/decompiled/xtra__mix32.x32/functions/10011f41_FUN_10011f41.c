
/* ==== FUN_10011f41 @ 10011f41 ==== 
 * signature: undefined4 __cdecl FUN_10011f41(byte * param_1, int * param_2)
 * body: 10011f41-10012222
 */

undefined4 __cdecl FUN_10011f41(byte *param_1,int *param_2)

{
  byte bVar1;
  byte *pbVar2;
  DWORD *pDVar3;
  uint uVar4;
  HANDLE hObject;
  UINT UVar5;
  BOOL BVar6;
  undefined4 uVar7;
  undefined *puVar8;
  int iVar9;
  byte *pbVar10;
  _WIN32_FIND_DATAA local_264;
  byte local_124 [260];
  _SYSTEMTIME local_20;
  _FILETIME local_10;
  int local_8;
  
  pbVar2 = FUN_100139a4(param_1,&DAT_1001c54c);
  if (pbVar2 != (byte *)0x0) {
    pDVar3 = FUN_100135b2();
    *pDVar3 = 2;
    pDVar3 = FUN_100135bb();
    *pDVar3 = 2;
    return 0xffffffff;
  }
  if (param_1[1] == 0x3a) {
    if ((*param_1 != 0) && (param_1[2] == 0)) {
      pDVar3 = FUN_100135b2();
      *pDVar3 = 2;
      pDVar3 = FUN_100135bb();
      *pDVar3 = 2;
      return 0xffffffff;
    }
    uVar4 = FUN_10013a51((int)(char)*param_1);
    local_8 = uVar4 - 0x60;
  }
  else {
    local_8 = FUN_10013628();
  }
  hObject = FindFirstFileA((LPCSTR)param_1,&local_264);
  if (hObject != (HANDLE)0xffffffff) {
    BVar6 = FileTimeToLocalFileTime(&local_264.ftLastWriteTime,&local_10);
    if ((BVar6 == 0) || (BVar6 = FileTimeToSystemTime(&local_10,&local_20), BVar6 == 0)) {
LAB_10012201:
      puVar8 = (undefined *)GetLastError();
      FUN_1001353f(puVar8);
      CloseHandle(hObject);
      return 0xffffffff;
    }
    iVar9 = FUN_100138e5((uint)local_20.wYear,(uint)local_20.wMonth,(uint)local_20.wDay,
                         (uint)local_20.wHour,(uint)local_20.wMinute,(uint)local_20.wSecond);
    param_2[7] = iVar9;
    if ((local_264.ftLastAccessTime.dwLowDateTime != 0) ||
       (local_264.ftLastAccessTime.dwHighDateTime != 0)) {
      BVar6 = FileTimeToLocalFileTime(&local_264.ftLastAccessTime,&local_10);
      if ((BVar6 == 0) || (BVar6 = FileTimeToSystemTime(&local_10,&local_20), BVar6 == 0))
      goto LAB_10012201;
      iVar9 = FUN_100138e5((uint)local_20.wYear,(uint)local_20.wMonth,(uint)local_20.wDay,
                           (uint)local_20.wHour,(uint)local_20.wMinute,(uint)local_20.wSecond);
    }
    param_2[6] = iVar9;
    if ((local_264.ftCreationTime.dwLowDateTime == 0) &&
       (local_264.ftCreationTime.dwHighDateTime == 0)) {
      iVar9 = param_2[7];
    }
    else {
      BVar6 = FileTimeToLocalFileTime(&local_264.ftCreationTime,&local_10);
      if ((BVar6 == 0) || (BVar6 = FileTimeToSystemTime(&local_10,&local_20), BVar6 == 0))
      goto LAB_10012201;
      iVar9 = FUN_100138e5((uint)local_20.wYear,(uint)local_20.wMonth,(uint)local_20.wDay,
                           (uint)local_20.wHour,(uint)local_20.wMinute,(uint)local_20.wSecond);
    }
    param_2[8] = iVar9;
    FindClose(hObject);
LAB_100121c4:
    uVar7 = ___dtoxmode(local_264.dwFileAttributes,param_1);
    *(undefined2 *)(param_2 + 2) = 1;
    *(short *)((int)param_2 + 6) = (short)uVar7;
    param_2[5] = local_264.nFileSizeLow;
    *(undefined2 *)(param_2 + 1) = 0;
    *(undefined2 *)(param_2 + 3) = 0;
    *(undefined2 *)((int)param_2 + 10) = 0;
    *param_2 = local_8 + -1;
    param_2[4] = local_8 + -1;
    return 0;
  }
  pbVar2 = FUN_100139a4(param_1,&DAT_1001c550);
  if ((pbVar2 != (byte *)0x0) &&
     (pbVar2 = FUN_10011ad6(local_124,param_1,0x104), pbVar2 != (byte *)0x0)) {
    iVar9 = -1;
    pbVar10 = pbVar2;
    do {
      if (iVar9 == 0) break;
      iVar9 = iVar9 + -1;
      bVar1 = *pbVar10;
      pbVar10 = pbVar10 + 1;
    } while (bVar1 != 0);
    if ((iVar9 == -5) && (UVar5 = GetDriveTypeA((LPCSTR)pbVar2), 1 < UVar5)) {
      local_264.dwFileAttributes = 0x10;
      local_264.nFileSizeHigh = 0;
      local_264.nFileSizeLow = 0;
      local_264.cFileName[0] = '\0';
      iVar9 = FUN_100138e5(0x50,1,1,0,0,0);
      param_2[7] = iVar9;
      param_2[6] = iVar9;
      param_2[8] = iVar9;
      goto LAB_100121c4;
    }
  }
  pDVar3 = FUN_100135b2();
  *pDVar3 = 2;
  pDVar3 = FUN_100135bb();
  *pDVar3 = 2;
  return 0xffffffff;
}


