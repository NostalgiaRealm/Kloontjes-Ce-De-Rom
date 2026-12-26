
/* ==== FUN_004cc362 @ 004cc362 ==== 
 * signature: int __stdcall FUN_004cc362(uint param_1)
 * body: 004cc362-004cc3de
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_004cc362(uint param_1)

{
  HGLOBAL hMem;
  int iVar1;
  
  iVar1 = 1;
  if (_DAT_0052a878 < param_1) {
    hMem = FUN_004a851e(2,param_1);
    if (hMem == (HGLOBAL)0x0) {
      iVar1 = 0;
    }
    else {
      if (DAT_0052a874 != (HGLOBAL)0x0) {
        GlobalUnlock(DAT_0052a874);
        FUN_004a865f(DAT_0052a874);
      }
      DAT_0052a874 = hMem;
      DAT_0052a870 = GlobalLock(hMem);
      _DAT_0052a878 = param_1;
    }
  }
  if (iVar1 != 0) {
    _memset(DAT_0052a870,0,_DAT_0052a878 & 0xffff);
  }
  return iVar1;
}


