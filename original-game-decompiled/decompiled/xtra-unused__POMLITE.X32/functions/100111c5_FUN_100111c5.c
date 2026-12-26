
/* ==== FUN_100111c5 @ 100111c5 ==== 
 * signature: undefined4 __cdecl FUN_100111c5(uint param_1)
 * body: 100111c5-10011243
 */

undefined4 __cdecl FUN_100111c5(uint param_1)

{
  DWORD *pDVar1;
  HANDLE hFile;
  BOOL BVar2;
  DWORD DVar3;
  undefined4 uVar4;
  
  if (DAT_1002b810 <= param_1) {
    pDVar1 = FUN_1000c8ed();
    *pDVar1 = 9;
    return 0xffffffff;
  }
  FUN_1000dd08(param_1 + 0x42);
  if ((*(byte *)((int)&DAT_1002b818 + param_1) & 1) != 0) {
    hFile = (HANDLE)FUN_10010d68(param_1);
    DVar3 = 0;
    BVar2 = FlushFileBuffers(hFile);
    if (BVar2 == 0) {
      DVar3 = GetLastError();
    }
    uVar4 = 0;
    if (DVar3 == 0) goto LAB_10011236;
    pDVar1 = FUN_1000c8f6();
    *pDVar1 = DVar3;
  }
  uVar4 = 0xffffffff;
  pDVar1 = FUN_1000c8ed();
  *pDVar1 = 9;
LAB_10011236:
  FUN_1000dd70(param_1 + 0x42);
  return uVar4;
}


