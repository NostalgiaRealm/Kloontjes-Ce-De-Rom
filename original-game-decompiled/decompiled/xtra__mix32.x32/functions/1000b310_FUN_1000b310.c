
/* ==== FUN_1000b310 @ 1000b310 ==== 
 * signature: DWORD __stdcall FUN_1000b310(LPCSTR param_1, DWORD * param_2)
 * body: 1000b310-1000b36f
 */

DWORD FUN_1000b310(LPCSTR param_1,DWORD *param_2)

{
  HANDLE hFindFile;
  DWORD DVar1;
  _WIN32_FIND_DATAA local_140;
  
  hFindFile = FindFirstFileA(param_1,&local_140);
  DVar1 = 0;
  if (hFindFile == (HANDLE)0xffffffff) {
    DVar1 = GetLastError();
  }
  if (DVar1 == 0) {
    *param_2 = local_140.ftLastWriteTime.dwLowDateTime;
    param_2[1] = local_140.ftLastWriteTime.dwHighDateTime;
    DVar1 = 0;
  }
  if (hFindFile != (HANDLE)0x0) {
    FindClose(hFindFile);
  }
  return DVar1;
}


