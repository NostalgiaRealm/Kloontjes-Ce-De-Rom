
/* ==== FUN_10001860 @ 10001860 ==== 
 * signature: undefined __stdcall FUN_10001860(void)
 * body: 10001860-1000189a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10001860(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_10006010();
  if ((-1 < iVar1) &&
     (uVar2 = (iVar1 + DAT_10034a98) - _DAT_10034a7c,
     DAT_10034aa0 < (int)((uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f)))) {
    _DAT_10022064 = (int)(DAT_10034a88 * uVar2) / DAT_10034a84;
  }
  return;
}


