
/* ==== FUN_1001b6cb @ 1001b6cb ==== 
 * signature: undefined __stdcall FUN_1001b6cb(HGLOBAL param_1)
 * body: 1001b6cb-1001b703
 */

void FUN_1001b6cb(HGLOBAL param_1)

{
  UINT UVar1;
  uint uVar2;
  
  if (param_1 != (HGLOBAL)0x0) {
    UVar1 = GlobalFlags(param_1);
    for (uVar2 = UVar1 & 0xff; uVar2 != 0; uVar2 = uVar2 - 1) {
      GlobalUnlock(param_1);
    }
    GlobalFree(param_1);
  }
  return;
}


