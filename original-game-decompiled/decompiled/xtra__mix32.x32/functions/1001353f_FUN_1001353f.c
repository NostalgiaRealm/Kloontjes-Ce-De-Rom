
/* ==== FUN_1001353f @ 1001353f ==== 
 * signature: undefined __cdecl FUN_1001353f(undefined * param_1)
 * body: 1001353f-100135b1
 */

void __cdecl FUN_1001353f(undefined *param_1)

{
  DWORD *pDVar1;
  undefined **ppuVar2;
  int iVar3;
  
  pDVar1 = FUN_100135bb();
  iVar3 = 0;
  *pDVar1 = (DWORD)param_1;
  ppuVar2 = (undefined **)&DAT_1001cf38;
  do {
    if (*ppuVar2 == param_1) {
      pDVar1 = FUN_100135b2();
      *pDVar1 = *(DWORD *)(iVar3 * 8 + 0x1001cf3c);
      return;
    }
    ppuVar2 = ppuVar2 + 2;
    iVar3 = iVar3 + 1;
  } while (ppuVar2 < &PTR_DAT_1001d0a0);
  if ((param_1 < (undefined *)0x13) || ((undefined *)0x24 < param_1)) {
    if ((param_1 < (undefined *)0xbc) || ((undefined *)0xca < param_1)) {
      pDVar1 = FUN_100135b2();
      *pDVar1 = 0x16;
    }
    else {
      pDVar1 = FUN_100135b2();
      *pDVar1 = 8;
    }
  }
  else {
    pDVar1 = FUN_100135b2();
    *pDVar1 = 0xd;
  }
  return;
}


