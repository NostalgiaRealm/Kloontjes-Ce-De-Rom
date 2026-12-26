
/* ==== FUN_004d4a46 @ 004d4a46 ==== 
 * signature: undefined4 __stdcall FUN_004d4a46(uint param_1)
 * body: 004d4a46-004d4aa6
 */

undefined4 FUN_004d4a46(uint param_1)

{
  HGLOBAL hMem;
  undefined4 uVar1;
  
  uVar1 = 1;
  if (DAT_0052a3ec < param_1) {
    hMem = FUN_004a851e(2,param_1);
    if (hMem == (HGLOBAL)0x0) {
      uVar1 = 0;
    }
    else {
      if (DAT_0052a3e8 != (HGLOBAL)0x0) {
        GlobalUnlock(DAT_0052a3e8);
        FUN_004a865f(DAT_0052a3e8);
      }
      DAT_0052a3e8 = hMem;
      DAT_0052a3e4 = GlobalLock(hMem);
      DAT_0052a3ec = param_1;
    }
  }
  return uVar1;
}


