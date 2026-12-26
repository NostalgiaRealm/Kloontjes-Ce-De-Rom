
/* ==== FUN_10010cca @ 10010cca ==== 
 * signature: undefined __stdcall FUN_10010cca(HGLOBAL param_1)
 * body: 10010cca-10010d02
 */

void FUN_10010cca(HGLOBAL param_1)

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


