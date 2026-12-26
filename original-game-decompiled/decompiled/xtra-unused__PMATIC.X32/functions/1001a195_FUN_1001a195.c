
/* ==== FUN_1001a195 @ 1001a195 ==== 
 * signature: undefined4 __cdecl FUN_1001a195(uint param_1)
 * body: 1001a195-1001a213
 */

undefined4 __cdecl FUN_1001a195(uint param_1)

{
  DWORD *pDVar1;
  HANDLE hFile;
  BOOL BVar2;
  DWORD DVar3;
  undefined4 uVar4;
  
  if (DAT_10035be8 <= param_1) {
    pDVar1 = FUN_10014d25();
    *pDVar1 = 9;
    return 0xffffffff;
  }
  FUN_10016167(param_1 + 0x42);
  if ((*(byte *)((int)&DAT_10035bf0 + param_1) & 1) != 0) {
    hFile = (HANDLE)FUN_10019cce(param_1);
    DVar3 = 0;
    BVar2 = FlushFileBuffers(hFile);
    if (BVar2 == 0) {
      DVar3 = GetLastError();
    }
    uVar4 = 0;
    if (DVar3 == 0) goto LAB_1001a206;
    pDVar1 = FUN_10014d2e();
    *pDVar1 = DVar3;
  }
  uVar4 = 0xffffffff;
  pDVar1 = FUN_10014d25();
  *pDVar1 = 9;
LAB_1001a206:
  FUN_100161cf(param_1 + 0x42);
  return uVar4;
}


