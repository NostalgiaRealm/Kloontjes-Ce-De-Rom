
/* ==== FUN_100068b0 @ 100068b0 ==== 
 * signature: undefined2 __stdcall FUN_100068b0(void)
 * body: 100068b0-1000694d
 */

undefined2 FUN_100068b0(void)

{
  HGLOBAL hMem;
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  
  hMem = GlobalAlloc(2,4);
  if (hMem == (HGLOBAL)0x0) {
    return 0;
  }
  FUN_1000ae23();
  iVar1 = FUN_1000ae8b();
  if (iVar1 != 0) {
    return 0;
  }
  piVar2 = GlobalLock(hMem);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  iVar1 = *piVar2;
  if (iVar1 == 0x616e7473) {
    uVar3 = 2;
  }
  else if ((iVar1 == 0x6e705453) || (iVar1 == 0x6e707473)) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  GlobalFree(hMem);
  return uVar3;
}


