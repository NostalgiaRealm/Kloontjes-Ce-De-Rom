
/* ==== FUN_1001a18b @ 1001a18b ==== 
 * signature: undefined4 __cdecl FUN_1001a18b(uint param_1)
 * body: 1001a18b-1001a209
 */

undefined4 __cdecl FUN_1001a18b(uint param_1)

{
  DWORD *pDVar1;
  HANDLE hFile;
  BOOL BVar2;
  DWORD DVar3;
  undefined4 uVar4;
  
  if (DAT_1001f158 <= param_1) {
    pDVar1 = FUN_10018741();
    *pDVar1 = 9;
    return 0xffffffff;
  }
  FUN_10015a17(param_1 + 0x42);
  if ((*(byte *)((int)&DAT_1001f160 + param_1) & 1) != 0) {
    hFile = (HANDLE)FUN_10019a77(param_1);
    DVar3 = 0;
    BVar2 = FlushFileBuffers(hFile);
    if (BVar2 == 0) {
      DVar3 = GetLastError();
    }
    uVar4 = 0;
    if (DVar3 == 0) goto LAB_1001a1fc;
    pDVar1 = FUN_1001874a();
    *pDVar1 = DVar3;
  }
  uVar4 = 0xffffffff;
  pDVar1 = FUN_10018741();
  *pDVar1 = 9;
LAB_1001a1fc:
  FUN_10015a7f(param_1 + 0x42);
  return uVar4;
}


