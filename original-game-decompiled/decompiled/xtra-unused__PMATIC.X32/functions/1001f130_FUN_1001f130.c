
/* ==== FUN_1001f130 @ 1001f130 ==== 
 * signature: undefined4 __thiscall FUN_1001f130(void * this, LPCSTR param_1, uint param_2, int param_3)
 * body: 1001f130-1001f265
 */

undefined4 __thiscall FUN_1001f130(void *this,LPCSTR param_1,uint param_2,int param_3)

{
  uint uVar1;
  HANDLE pvVar2;
  DWORD DVar3;
  int iVar4;
  undefined4 uVar5;
  DWORD dwShareMode;
  _SECURITY_ATTRIBUTES local_10;
  
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 4) = 0xffffffff;
  uVar1 = param_2 & 3;
  if (uVar1 == 0) {
    DVar3 = 0x80000000;
  }
  else if (uVar1 == 1) {
    DVar3 = 0x40000000;
  }
  else {
    DVar3 = local_10.nLength;
    if (uVar1 == 2) {
      DVar3 = 0xc0000000;
    }
  }
  uVar1 = param_2 & 0x70;
  if ((uVar1 == 0) || (uVar1 == 0x10)) {
    dwShareMode = 0;
  }
  else if (uVar1 == 0x20) {
    dwShareMode = 1;
  }
  else if (uVar1 == 0x30) {
    dwShareMode = 2;
  }
  else {
    dwShareMode = local_10.nLength;
    if (uVar1 == 0x40) {
      dwShareMode = 3;
    }
  }
  local_10.nLength = 0xc;
  local_10.lpSecurityDescriptor = (LPVOID)0x0;
  local_10.bInheritHandle = (BOOL)((param_2 & 0x80) == 0);
  pvVar2 = CreateFileA(param_1,DVar3,dwShareMode,&local_10,((param_2 & 0x1000) == 0) + 2,0x80,
                       (HANDLE)0x0);
  if (pvVar2 == (HANDLE)0xffffffff) {
    if (param_3 != 0) {
      DVar3 = GetLastError();
      *(DWORD *)(param_3 + 0xc) = DVar3;
      iVar4 = CFileException::OsErrorToException(DVar3);
      *(int *)(param_3 + 8) = iVar4;
    }
    uVar5 = 0;
  }
  else {
    *(undefined4 *)((int)this + 8) = 1;
    *(HANDLE *)((int)this + 4) = pvVar2;
    uVar5 = 1;
  }
  return uVar5;
}


