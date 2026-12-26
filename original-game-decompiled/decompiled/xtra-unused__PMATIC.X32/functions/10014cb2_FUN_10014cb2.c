
/* ==== FUN_10014cb2 @ 10014cb2 ==== 
 * signature: undefined __cdecl FUN_10014cb2(uint param_1)
 * body: 10014cb2-10014d24
 */

void __cdecl FUN_10014cb2(uint param_1)

{
  DWORD *pDVar1;
  uint *puVar2;
  int iVar3;
  
  pDVar1 = FUN_10014d2e();
  iVar3 = 0;
  *pDVar1 = param_1;
  puVar2 = &DAT_10035040;
  do {
    if (*puVar2 == param_1) {
      pDVar1 = FUN_10014d25();
      *pDVar1 = *(DWORD *)(iVar3 * 8 + 0x10035044);
      return;
    }
    puVar2 = puVar2 + 2;
    iVar3 = iVar3 + 1;
  } while (puVar2 < &DAT_100351a8);
  if ((param_1 < 0x13) || (0x24 < param_1)) {
    if ((param_1 < 0xbc) || (0xca < param_1)) {
      pDVar1 = FUN_10014d25();
      *pDVar1 = 0x16;
    }
    else {
      pDVar1 = FUN_10014d25();
      *pDVar1 = 8;
    }
  }
  else {
    pDVar1 = FUN_10014d25();
    *pDVar1 = 0xd;
  }
  return;
}


