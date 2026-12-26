
/* ==== FUN_10017a1c @ 10017a1c ==== 
 * signature: undefined4 __cdecl FUN_10017a1c(uint param_1)
 * body: 10017a1c-10017a9a
 */

undefined4 __cdecl FUN_10017a1c(uint param_1)

{
  DWORD *pDVar1;
  HANDLE hFile;
  BOOL BVar2;
  DWORD DVar3;
  undefined4 uVar4;
  
  if (DAT_1001d130 <= param_1) {
    pDVar1 = FUN_100135b2();
    *pDVar1 = 9;
    return 0xffffffff;
  }
  FUN_10012d81(param_1 + 0x42);
  if ((*(byte *)((int)&DAT_1001d138 + param_1) & 1) != 0) {
    hFile = (HANDLE)FUN_1001723b(param_1);
    DVar3 = 0;
    BVar2 = FlushFileBuffers(hFile);
    if (BVar2 == 0) {
      DVar3 = GetLastError();
    }
    uVar4 = 0;
    if (DVar3 == 0) goto LAB_10017a8d;
    pDVar1 = FUN_100135bb();
    *pDVar1 = DVar3;
  }
  uVar4 = 0xffffffff;
  pDVar1 = FUN_100135b2();
  *pDVar1 = 9;
LAB_10017a8d:
  FUN_10012de9(param_1 + 0x42);
  return uVar4;
}


