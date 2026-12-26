
/* ==== FUN_10007e00 @ 10007e00 ==== 
 * signature: int __stdcall FUN_10007e00(LPCSTR param_1, DWORD * param_2, DWORD * param_3)
 * body: 10007e00-10007e9e
 */

int FUN_10007e00(LPCSTR param_1,DWORD *param_2,DWORD *param_3)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  HANDLE hFindFile;
  _WIN32_FIND_DATAA local_140;
  
  hFindFile = (HANDLE)0x0;
  uVar1 = FUN_10007370(param_1);
  if (uVar1 == 0) {
    pcVar3 = FindClose_exref;
    iVar2 = -0x7ffbfc77;
  }
  else {
    hFindFile = FindFirstFileA(param_1,&local_140);
    iVar2 = 0;
    if (hFindFile == (HANDLE)0xffffffff) {
      iVar2 = FUN_100070c0();
    }
    pcVar3 = FindClose_exref;
    if (iVar2 == 0) {
      *param_2 = local_140.ftCreationTime.dwLowDateTime;
      pcVar3 = FindClose_exref;
      param_2[1] = local_140.ftCreationTime.dwHighDateTime;
      *param_3 = local_140.ftLastWriteTime.dwLowDateTime;
      param_3[1] = local_140.ftLastWriteTime.dwHighDateTime;
      FindClose(hFindFile);
      iVar2 = 0;
    }
  }
  if (hFindFile != (HANDLE)0x0) {
    (*pcVar3)(hFindFile);
  }
  return iVar2;
}


