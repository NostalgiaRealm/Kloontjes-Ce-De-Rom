
/* ==== FUN_004c2b1f @ 004c2b1f ==== 
 * signature: undefined4 __stdcall FUN_004c2b1f(uint param_1)
 * body: 004c2b1f-004c2b7b
 */

undefined4 FUN_004c2b1f(uint param_1)

{
  HGLOBAL hMem;
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((int)DAT_0052a3f8 < (int)param_1) {
    hMem = FUN_004a851e(2,param_1);
    if (hMem == (HGLOBAL)0x0) {
      uVar1 = 0;
    }
    else {
      GlobalUnlock(DAT_0052a3f4);
      FUN_004a865f(DAT_0052a3f4);
      DAT_0052a3f4 = hMem;
      DAT_0052a3f0 = GlobalLock(hMem);
      DAT_0052a3f8 = param_1;
    }
  }
  return uVar1;
}


